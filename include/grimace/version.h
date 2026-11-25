#ifndef GRIMACE_VERSION_H
#define GRIMACE_VERSION_H

#ifndef GRIMACE_WCE
#if defined(_WIN32_WCE) && _WIN32_WCE >= 600
#define GRIMACE_WCE 600
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 502
#define GRIMACE_WCE 502
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 501
#define GRIMACE_WCE 501
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 500
#define GRIMACE_WCE 500
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 421
#define GRIMACE_WCE 421
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 420
#define GRIMACE_WCE 420
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 410
#define GRIMACE_WCE 410
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 300
#define GRIMACE_WCE 300
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 212
#define GRIMACE_WCE 212
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 211
#define GRIMACE_WCE 211
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 201
#define GRIMACE_WCE 201
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 200
#define GRIMACE_WCE 200
#elif defined(_WIN32_WCE) && _WIN32_WCE >= 101
#define GRIMACE_WCE 101
#else
#define GRIMACE_WCE 100
#endif
#endif
#ifndef GRIMACE_CE
#define GRIMACE_CE (GRIMACE_WCE / 100)
#endif

#ifndef GRIMACE_ARM
#if defined(__arm__) || defined(ARM) || defined(_ARM_)
#define GRIMACE_ARM 1
#else
#define GRIMACE_ARM 0
#endif
#endif
#ifndef GRIMACE_SH3
#if defined(__SH__) || defined(__sh__) || defined(SHx) || defined(SH3) || defined(_SH3_)
#define GRIMACE_SH3 1
#else
#define GRIMACE_SH3 0
#endif
#endif
#ifndef GRIMACE_X86
#if defined(__i386__) || defined(_X86_)
#define GRIMACE_X86 1
#else
#define GRIMACE_X86 0
#endif
#endif
#ifndef GRIMACE_MIPS
#if !GRIMACE_ARM && !GRIMACE_SH3 && !GRIMACE_X86
#define GRIMACE_MIPS 1
#else
#define GRIMACE_MIPS 0
#endif
#endif

#endif
