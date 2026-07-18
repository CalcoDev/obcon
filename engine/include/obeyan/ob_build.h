#pragma once

#if defined(_MSC_VER)
#define OB_FORCE_INLINE __forceinline
#else
#define OB_FORCE_INLINE __attribute__((always_inline)) inline
#endif

#define OB_INLINE static inline
#define OB_UNUSED(value) ((void)(value))
