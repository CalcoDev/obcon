#pragma once

#include "obeyan/ob_platform.h"

/*
 * Static dispatch lets a single-target build, such as the console runtime,
 * call directly into backend symbols instead of going through platform->ops.
 */
bool ob_platform_backend_init(ObPlatform* platform, const ObPlatformConfig* config);
void ob_platform_backend_shutdown(ObPlatform* platform);
void ob_platform_backend_pump(ObPlatform* platform, ObInputState* input, bool* running);
ob_u64 ob_platform_backend_time_us(ObPlatform* platform);
bool ob_platform_backend_present(ObPlatform* platform, const ObFrameBuffer* framebuffer);
