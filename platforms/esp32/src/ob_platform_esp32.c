#include "obeyan/platforms/esp32.h"

#include "obeyan/ob_build.h"

static bool ob_esp32_init(ObPlatform* platform, const ObPlatformConfig* config) {
    OB_UNUSED(config);

    if (!platform) {
        return false;
    }

    platform->kind = OB_PLATFORM_KIND_CONSOLE;
    return true;
}

static void ob_esp32_shutdown(ObPlatform* platform) {
    OB_UNUSED(platform);
}

static void ob_esp32_pump(ObPlatform* platform, ObInputState* input, bool* running) {
    OB_UNUSED(platform);
    OB_UNUSED(input);

    if (running) {
        *running = true;
    }
}

static ob_u64 ob_esp32_time_us(ObPlatform* platform) {
    OB_UNUSED(platform);
    return 0;
}

static bool ob_esp32_present(ObPlatform* platform, const ObFrameBuffer* framebuffer) {
    OB_UNUSED(platform);
    OB_UNUSED(framebuffer);
    return true;
}

const ObPlatformOps* ob_platform_esp32_ops(void) {
    static const ObPlatformOps ops = {
        ob_esp32_init,
        ob_esp32_shutdown,
        ob_esp32_pump,
        ob_esp32_time_us,
        ob_esp32_present
    };

    return &ops;
}

void ob_platform_esp32_attach(ObPlatform* platform, void* userdata) {
    ob_platform_bind(
        platform,
        OB_PLATFORM_KIND_CONSOLE,
        ob_platform_esp32_ops(),
        userdata
    );
}
