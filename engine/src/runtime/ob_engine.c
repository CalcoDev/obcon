#include "obeyan/ob_engine.h"

#include <string.h>

bool ob_engine_init(
    ObEngine* engine,
    const ObEngineConfig* config,
    const ObPlatformOps* platform_ops,
    void* platform_user_data
) {
    ObPlatformConfig platform_config;

    if (!engine || !config) {
        return false;
    }

    memset(engine, 0, sizeof(*engine));
    engine->config = *config;
    engine->running = true;

    ob_platform_bind(
        &engine->platform,
        config->platform_kind,
        platform_ops,
        platform_user_data
    );

    platform_config.app_name = config->app_name;
    platform_config.width = config->framebuffer_width;
    platform_config.height = config->framebuffer_height;
    platform_config.target_fps = config->target_fps;
    platform_config.flags = 0;

    return ob_platform_init(&engine->platform, &platform_config);
}

void ob_engine_shutdown(ObEngine* engine) {
    if (!engine) {
        return;
    }

    ob_platform_shutdown(&engine->platform);
    engine->running = false;
}

ObResult ob_engine_tick(ObEngine* engine) {
    ob_u64 now_us;
    ob_u64 delta_us;

    if (!engine) {
        return OB_RESULT_INVALID_ARGUMENT;
    }

    if (!engine->running) {
        return OB_RESULT_NOT_READY;
    }

    ob_platform_pump(&engine->platform, &engine->input, &engine->running);

    now_us = ob_platform_time_us(&engine->platform);
    if (engine->last_tick_us == 0) {
        engine->last_tick_us = now_us;
        return OB_RESULT_OK;
    }

    delta_us = now_us - engine->last_tick_us;
    if (delta_us > 250000U) {
        delta_us = 250000U;
    }

    engine->accum_us += (ob_u32)delta_us;
    engine->last_tick_us = now_us;

    return OB_RESULT_OK;
}
