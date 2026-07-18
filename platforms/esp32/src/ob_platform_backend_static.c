#include "obeyan/ob_platform_backend.h"

#include "obeyan/ob_build.h"

bool ob_platform_backend_init(ObPlatform* platform, const ObPlatformConfig* config) {
    OB_UNUSED(config);

    if (!platform) {
        return false;
    }

    platform->kind = OB_PLATFORM_KIND_CONSOLE;
    return true;
}

void ob_platform_backend_shutdown(ObPlatform* platform) {
    OB_UNUSED(platform);
}

void ob_platform_backend_pump(ObPlatform* platform, ObInputState* input, bool* running) {
    OB_UNUSED(platform);
    OB_UNUSED(input);

    if (running) {
        *running = true;
    }
}

ob_u64 ob_platform_backend_time_us(ObPlatform* platform) {
    OB_UNUSED(platform);
    return 0;
}

bool ob_platform_backend_present(ObPlatform* platform, const ObFrameBuffer* framebuffer) {
    OB_UNUSED(platform);
    OB_UNUSED(framebuffer);
    return true;
}
