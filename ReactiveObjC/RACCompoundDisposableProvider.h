//
//  RACCompoundDisposableProvider.h
//  ReactiveObjC
//
//  DTrace provider header - empty for non-DTrace builds
//

#ifndef RACCompoundDisposableProvider_h
#define RACCompoundDisposableProvider_h

// Empty header for non-DTrace builds
// The actual DTrace provider is in RACCompoundDisposableProvider.d

// Define empty macros for DTrace probes when DTrace is not available
#ifndef RACCOMPOUNDDISPOSABLE_ADDED_ENABLED
#define RACCOMPOUNDDISPOSABLE_ADDED_ENABLED() 0
#endif
#ifndef RACCOMPOUNDDISPOSABLE_REMOVED_ENABLED
#define RACCOMPOUNDDISPOSABLE_REMOVED_ENABLED() 0
#endif
#ifndef RACCOMPOUNDDISPOSABLE_ADDED
#define RACCOMPOUNDDISPOSABLE_ADDED(...)
#endif
#ifndef RACCOMPOUNDDISPOSABLE_REMOVED
#define RACCOMPOUNDDISPOSABLE_REMOVED(...)
#endif

#endif /* RACCompoundDisposableProvider_h */
