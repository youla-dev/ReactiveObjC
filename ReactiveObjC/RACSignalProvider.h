//
//  RACSignalProvider.h
//  ReactiveObjC
//
//  DTrace provider header - empty for non-DTrace builds
//

#ifndef RACSignalProvider_h
#define RACSignalProvider_h

// Empty header for non-DTrace builds
// The actual DTrace provider is in RACSignalProvider.d

// Define empty macros for DTrace probes when DTrace is not available
#ifndef RACSIGNAL_NEXT_ENABLED
#define RACSIGNAL_NEXT_ENABLED() 0
#endif
#ifndef RACSIGNAL_COMPLETED_ENABLED
#define RACSIGNAL_COMPLETED_ENABLED() 0
#endif
#ifndef RACSIGNAL_ERROR_ENABLED
#define RACSIGNAL_ERROR_ENABLED() 0
#endif
#ifndef RACSIGNAL_NEXT
#define RACSIGNAL_NEXT(...)
#endif
#ifndef RACSIGNAL_COMPLETED
#define RACSIGNAL_COMPLETED(...)
#endif
#ifndef RACSIGNAL_ERROR
#define RACSIGNAL_ERROR(...)
#endif

#endif /* RACSignalProvider_h */
