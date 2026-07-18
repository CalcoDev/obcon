#pragma once

#include "obeyan/ob_platform.h"

const ObPlatformOps* ob_platform_web_ops(void);
void ob_platform_web_attach(ObPlatform* platform, void* userdata);
