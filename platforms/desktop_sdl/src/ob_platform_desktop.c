#include "obeyan/platforms/desktop.h"

#include "obeyan/ob_build.h"

static bool ob_desktop_init(ObPlatform* platform, const ObPlatformConfig* config) {
    OB_UNUSED(config);

    if (!platform) {
        return false;
    }

    platform->kind = OB_PLATFORM_KIND_DESKTOP;
    return true;
}

static void ob_desktop_shutdown(ObPlatform* platform) {
    OB_UNUSED(platform);
}

static void ob_desktop_pump(ObPlatform* platform, ObInputState* input, bool* running) {
    OB_UNUSED(platform);
    OB_UNUSED(input);

    if (running) {
        *running = true;
    }
}

static ob_u64 ob_desktop_time_us(ObPlatform* platform) {
    OB_UNUSED(platform);
    return 0;
}

static bool ob_desktop_present(ObPlatform* platform, const ObFrameBuffer* framebuffer) {
    OB_UNUSED(platform);
    OB_UNUSED(framebuffer);
    return true;
}

const ObPlatformOps* ob_platform_desktop_ops(void) {
    static const ObPlatformOps ops = {
        ob_desktop_init,
        ob_desktop_shutdown,
        ob_desktop_pump,
        ob_desktop_time_us,
        ob_desktop_present
    };

    return &ops;
}

void ob_platform_desktop_attach(ObPlatform* platform, void* userdata) {
    ob_platform_bind(
        platform,
        OB_PLATFORM_KIND_DESKTOP,
        ob_platform_desktop_ops(),
        userdata
    );
}
