#pragma once

#include "obeyan/ob_result.h"
#include "obeyan/ob_types.h"

typedef enum ObPlatformKind {
    OB_PLATFORM_KIND_UNKNOWN = 0,
    OB_PLATFORM_KIND_DESKTOP,
    OB_PLATFORM_KIND_WEB,
    OB_PLATFORM_KIND_CONSOLE
} ObPlatformKind;

typedef enum ObPixelFormat {
    OB_PIXEL_FORMAT_RGBA8 = 0,
    OB_PIXEL_FORMAT_RGB565
} ObPixelFormat;

typedef struct ObFrameBuffer {
    ob_u32 width;
    ob_u32 height;
    ob_u32 stride;
    ObPixelFormat format;
    void* pixels;
} ObFrameBuffer;

typedef struct ObInputState {
    ob_u32 buttons_down;
    ob_u32 buttons_pressed;
    ob_u32 buttons_released;
    ob_f32 axes[4];
} ObInputState;

typedef struct ObPlatformConfig {
    const char* app_name;
    ob_u32 width;
    ob_u32 height;
    ob_u32 target_fps;
    ob_u32 flags;
} ObPlatformConfig;

struct ObPlatform;

typedef struct ObPlatformOps {
    bool (*init)(struct ObPlatform* platform, const ObPlatformConfig* config);
    void (*shutdown)(struct ObPlatform* platform);
    void (*pump)(struct ObPlatform* platform, ObInputState* input, bool* running);
    ob_u64 (*time_us)(struct ObPlatform* platform);
    bool (*present)(struct ObPlatform* platform, const ObFrameBuffer* framebuffer);
} ObPlatformOps;

typedef struct ObPlatform {
    ObPlatformKind kind;
    const ObPlatformOps* ops;
    void* userdata;
} ObPlatform;

void ob_platform_bind(
    ObPlatform* platform,
    ObPlatformKind kind,
    const ObPlatformOps* ops,
    void* userdata
);

bool ob_platform_is_bound(const ObPlatform* platform);

bool ob_platform_init(ObPlatform* platform, const ObPlatformConfig* config);
void ob_platform_shutdown(ObPlatform* platform);
void ob_platform_pump(ObPlatform* platform, ObInputState* input, bool* running);
ob_u64 ob_platform_time_us(ObPlatform* platform);
bool ob_platform_present(ObPlatform* platform, const ObFrameBuffer* framebuffer);
