#pragma once

#include "obeyan/ob_platform.h"
#include "obeyan/ob_result.h"

typedef struct ObEngineConfig {
    const char* app_name;
    ob_u32 framebuffer_width;
    ob_u32 framebuffer_height;
    ob_u32 fixed_dt_us;
    ob_u32 target_fps;
    ObPlatformKind platform_kind;
} ObEngineConfig;

typedef struct ObEngine {
    ObEngineConfig config;
    ObPlatform platform;
    ObInputState input;
    ob_u32 accum_us;
    ob_u64 last_tick_us;
    bool running;
} ObEngine;

bool ob_engine_init(
    ObEngine* engine,
    const ObEngineConfig* config,
    const ObPlatformOps* platform_ops,
    void* platform_user_data
);

void ob_engine_shutdown(ObEngine* engine);
ObResult ob_engine_tick(ObEngine* engine);
