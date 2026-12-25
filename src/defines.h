#pragma once

#if defined(__clang__)
#define OMEN_COMPILER_CLANG 1
#elif defined(_MSC_VER)
#define OMEN_COMPILER_MSVC 1
#else
#error "Unsupported Compiler."
#endif

#if defined(_WIN32)
#define OMEN_PLATFORM_WINDOWS 1
#else
#error "Unsupported Platform."
#endif

#if defined(__x86_64__) || defined(_M_X64)
#define OMEN_ARCH_X64 1
#define OMEN_ARCH_BITS 64
#elif defined(__i386__) || defined(_M_IX86)
#define OMEN_ARCH_X86 1
#define OMEN_ARCH_BITS 32
#elif defined(__aarch64__) || defined(_M_ARM64)
#define OMEN_ARCH_ARM64 1
#define OMEN_ARCH_BITS 64
#elif defined(__arm__) || defined(_M_ARM)
#define OMEN_ARCH_ARM32 1
#define OMEN_ARCH_BITS 32
#else
#error "Unsupported CPU architecture."
#endif

#define ArrayCount(array) (sizeof(array) / sizeof((array)[0]))
