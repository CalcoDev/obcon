#pragma once

#include "obeyan/ob_platform.h"

const ObPlatformOps* ob_platform_esp32_ops(void);
void ob_platform_esp32_attach(ObPlatform* platform, void* userdata);
