//
//  ReactiveObjC.h
//  ReactiveObjC
//
//  Created by Josh Abernathy on 3/5/12.
//  Copyright (c) 2012 GitHub, Inc. All rights reserved.
//

#import <Foundation/Foundation.h>

//! Project version number for ReactiveObjC.
FOUNDATION_EXPORT double ReactiveObjCVersionNumber;

//! Project version string for ReactiveObjC.
FOUNDATION_EXPORT const unsigned char ReactiveObjCVersionString[];

#import "EXTKeyPathCoding.h"
#import "EXTScope.h"
#import "RACEXTScope.h"
#import "EXTRuntimeExtensions.h"
#import "metamacros.h"
#import "NSArray+RACSequenceAdditions.h"
#import "NSInvocation+RACTypeParsing.h"
#import "NSObject+RACDescription.h"
#import "NSObject+RACKVOWrapper.h"
#import "NSString+RACKeyPathUtilities.h"
#import "NSData+RACSupport.h"
#import "NSDictionary+RACSequenceAdditions.h"
#import "NSEnumerator+RACSequenceAdditions.h"
#import "NSFileHandle+RACSupport.h"
#import "NSNotificationCenter+RACSupport.h"
#import "NSObject+RACDeallocating.h"
#import "NSObject+RACLifting.h"
#import "NSObject+RACPropertySubscribing.h"
#import "NSObject+RACSelectorSignal.h"
#import "NSOrderedSet+RACSequenceAdditions.h"
#import "NSSet+RACSequenceAdditions.h"
#import "NSString+RACSequenceAdditions.h"
#import "NSString+RACSupport.h"
#import "NSIndexSet+RACSequenceAdditions.h"
#import "NSUserDefaults+RACSupport.h"
#import "RACAnnotations.h"
#import "RACArraySequence.h"
#import "RACBehaviorSubject.h"
#import "RACBlockTrampoline.h"
#import "RACChannel.h"
#import "RACCommand.h"
#import "RACCompoundDisposable.h"
#import "RACCompoundDisposableProvider.h"
#import "RACDelegateProxy.h"
#import "RACDisposable.h"
#import "RACDynamicSequence.h"
#import "RACDynamicSignal.h"
#import "RACEagerSequence.h"
#import "RACEmptySequence.h"
#import "RACEmptySignal.h"
#import "RACErrorSignal.h"
#import "RACEvent.h"
#import "RACGroupedSignal.h"
#import "RACImmediateScheduler.h"
#import "RACIndexSetSequence.h"
#import "RACKVOChannel.h"
#import "RACKVOProxy.h"
#import "RACKVOTrampoline.h"
#import "RACMulticastConnection.h"
#import "RACPassthroughSubscriber.h"
#import "RACQueueScheduler.h"
#import "RACQueueScheduler+Subclass.h"
#import "RACReplaySubject.h"
#import "RACReturnSignal.h"
#import "RACScheduler.h"
#import "RACScheduler+Subclass.h"
#import "RACScopedDisposable.h"
#import "RACSequence.h"
#import "RACSerialDisposable.h"
#import "RACSignal+Operations.h"
#import "RACSignal.h"
#import "RACSignalProvider.h"
#import "RACSignalSequence.h"
#import "RACStream.h"
#import "RACStringSequence.h"
#import "RACSubject.h"
#import "RACSubscriber.h"
#import "RACSubscriptingAssignmentTrampoline.h"
#import "RACSubscriptionScheduler.h"
#import "RACTargetQueueScheduler.h"
#import "RACTestScheduler.h"
#import "RACTuple.h"
#import "RACTupleSequence.h"
#import "RACUnarySequence.h"
#import "RACUnit.h"
#import "RACValueTransformer.h"

#if TARGET_OS_WATCH
#elif TARGET_OS_IOS || TARGET_OS_TV
	#import "UIBarButtonItem+RACCommandSupport.h"
	#import "UIButton+RACCommandSupport.h"
	#import "UICollectionReusableView+RACSignalSupport.h"
	#import "UIControl+RACSignalSupport.h"
	#import "UIGestureRecognizer+RACSignalSupport.h"
	#import "UISegmentedControl+RACSignalSupport.h"
	#import "UITableViewCell+RACSignalSupport.h"
	#import "UITableViewHeaderFooterView+RACSignalSupport.h"
	#import "UITextField+RACSignalSupport.h"
	#import "UITextView+RACSignalSupport.h"

	#if TARGET_OS_IOS
		#import "MKAnnotationView+RACSignalSupport.h"
		#import "NSURLConnection+RACSupport.h"
		#import "UIActionSheet+RACSignalSupport.h"
		#import "UIAlertView+RACSignalSupport.h"
		#import "UIDatePicker+RACSignalSupport.h"
		#import "UIImagePickerController+RACSignalSupport.h"
		#import "UIRefreshControl+RACCommandSupport.h"
		#import "UISlider+RACSignalSupport.h"
		#import "UIStepper+RACSignalSupport.h"
		#import "UISwitch+RACSignalSupport.h"
	#endif
#endif

// Private headers - included for module compilation but not part of public API
#import "RACMulticastConnection+Private.h"
#import "RACScheduler+Private.h"
#import "RACStream+Private.h"
#import "RACSubscriber+Private.h"
#import "UIControl+RACSignalSupportPrivate.h"
