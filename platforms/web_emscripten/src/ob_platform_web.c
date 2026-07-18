#include "obeyan/platforms/web.h"

#include "obeyan/ob_build.h"

static bool ob_web_init(ObPlatform* platform, const ObPlatformConfig* config) {
    OB_UNUSED(config);

    if (!platform) {
        return false;
    }

    platform->kind = OB_PLATFORM_KIND_WEB;
    return true;
}

static void ob_web_shutdown(ObPlatform* platform) {
    OB_UNUSED(platform);
}

static void ob_web_pump(ObPlatform* platform, ObInputState* input, bool* running) {
    OB_UNUSED(platform);
    OB_UNUSED(input);

    if (running) {
        *running = true;
    }
}

static ob_u64 ob_web_time_us(ObPlatform* platform) {
    OB_UNUSED(platform);
    return 0;
}

static bool ob_web_present(ObPlatform* platform, const ObFrameBuffer* framebuffer) {
    OB_UNUSED(platform);
    OB_UNUSED(framebuffer);
    return true;
}

const ObPlatformOps* ob_platform_web_ops(void) {
    static const ObPlatformOps ops = {
        ob_web_init,
        ob_web_shutdown,
        ob_web_pump,
        ob_web_time_us,
        ob_web_present
    };

    return &ops;
}

void ob_platform_web_attach(ObPlatform* platform, void* userdata) {
    ob_platform_bind(
        platform,
        OB_PLATFORM_KIND_WEB,
        ob_platform_web_ops(),
        userdata
    );
}
