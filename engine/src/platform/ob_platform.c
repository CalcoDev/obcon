#include "obeyan/ob_platform.h"

#include "obeyan/ob_build.h"
#if defined(OB_PLATFORM_STATIC_DISPATCH)
#include "obeyan/ob_platform_backend.h"
#endif

void ob_platform_bind(
    ObPlatform* platform,
    ObPlatformKind kind,
    const ObPlatformOps* ops,
    void* userdata
) {
    if (!platform) {
        return;
    }

    platform->kind = kind;
    platform->ops = ops;
    platform->userdata = userdata;
}

bool ob_platform_is_bound(const ObPlatform* platform) {
#if defined(OB_PLATFORM_STATIC_DISPATCH)
    return platform != NULL;
#else
    return platform && platform->ops;
#endif
}

bool ob_platform_init(ObPlatform* platform, const ObPlatformConfig* config) {
#if defined(OB_PLATFORM_STATIC_DISPATCH)
    return ob_platform_backend_init(platform, config);
#else
    if (!platform || !platform->ops || !platform->ops->init) {
        return false;
    }

    return platform->ops->init(platform, config);
#endif
}

void ob_platform_shutdown(ObPlatform* platform) {
#if defined(OB_PLATFORM_STATIC_DISPATCH)
    if (platform) {
        ob_platform_backend_shutdown(platform);
    }
#else
    if (platform && platform->ops && platform->ops->shutdown) {
        platform->ops->shutdown(platform);
    }
#endif
}

void ob_platform_pump(ObPlatform* platform, ObInputState* input, bool* running) {
#if defined(OB_PLATFORM_STATIC_DISPATCH)
    if (platform) {
        ob_platform_backend_pump(platform, input, running);
    }
#else
    if (platform && platform->ops && platform->ops->pump) {
        platform->ops->pump(platform, input, running);
    }
#endif
}

ob_u64 ob_platform_time_us(ObPlatform* platform) {
#if defined(OB_PLATFORM_STATIC_DISPATCH)
    return platform ? ob_platform_backend_time_us(platform) : 0;
#else
    if (!platform || !platform->ops || !platform->ops->time_us) {
        return 0;
    }

    return platform->ops->time_us(platform);
#endif
}

bool ob_platform_present(ObPlatform* platform, const ObFrameBuffer* framebuffer) {
#if defined(OB_PLATFORM_STATIC_DISPATCH)
    return platform ? ob_platform_backend_present(platform, framebuffer) : false;
#else
    if (!platform || !platform->ops || !platform->ops->present) {
        return false;
    }

    return platform->ops->present(platform, framebuffer);
#endif
}
