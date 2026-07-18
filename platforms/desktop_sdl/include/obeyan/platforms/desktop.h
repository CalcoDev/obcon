#pragma once

#include "obeyan/ob_platform.h"

const ObPlatformOps* ob_platform_desktop_ops(void);
void ob_platform_desktop_attach(ObPlatform* platform, void* userdata);
