#ifndef WHITENOISEMAKER__VISIBILITY_CONTROL_H_
#define WHITENOISEMAKER__VISIBILITY_CONTROL_H_
#if defined _WIN32 || defined __CYGWIN__
  #ifdef __GNUC__
    #define WHITENOISEMAKER_EXPORT __attribute__ ((dllexport))
    #define WHITENOISEMAKER_IMPORT __attribute__ ((dllimport))
  #else
    #define WHITENOISEMAKER_EXPORT __declspec(dllexport)
    #define WHITENOISEMAKER_IMPORT __declspec(dllimport)
  #endif
  #ifdef WHITENOISEMAKER_BUILDING_LIBRARY
    #define WHITENOISEMAKER_PUBLIC WHITENOISEMAKER_EXPORT
  #else
    #define WHITENOISEMAKER_PUBLIC WHITENOISEMAKER_IMPORT
  #endif
  #define WHITENOISEMAKER_PUBLIC_TYPE WHITENOISEMAKER_PUBLIC
  #define WHITENOISEMAKER_LOCAL
#else
  #define WHITENOISEMAKER_EXPORT __attribute__ ((visibility("default")))
  #define WHITENOISEMAKER_IMPORT
  #if __GNUC__ >= 4
    #define WHITENOISEMAKER_PUBLIC __attribute__ ((visibility("default")))
    #define WHITENOISEMAKER_LOCAL  __attribute__ ((visibility("hidden")))
  #else
    #define WHITENOISEMAKER_PUBLIC
    #define WHITENOISEMAKER_LOCAL
  #endif
  #define WHITENOISEMAKER_PUBLIC_TYPE
#endif
#endif  // WHITENOISEMAKER__VISIBILITY_CONTROL_H_
// Generated 16-Dec-2026 16:04:14
// Copyright 2019-2020 The MathWorks, Inc.
