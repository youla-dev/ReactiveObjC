// swift-tools-version:5.9
// The swift-tools-version declares the minimum version of Swift required to build this package.
//
// Swift Package Manager support for ReactiveObjC
// This package provides the ReactiveObjC framework for use with Swift Package Manager.
//
// Note: This package supports iOS, tvOS, and watchOS platforms only.
// macOS-specific code has been removed.

import PackageDescription

let package = Package(
    name: "ReactiveObjC",
    platforms: [
        .iOS(.v12),
        .watchOS(.v4),
        .tvOS(.v12)
    ],
    products: [
        .library(
            name: "ReactiveObjC",
            targets: ["ReactiveObjC"]
        )
    ],
    dependencies: [],
    targets: [
        .target(
            name: "ReactiveObjC",
            dependencies: [],
            path: "ReactiveObjC",
            exclude: [
                // Exclude private headers from public API (as per podspec private_header_files)
                // Note: EXTRuntimeExtensions.h is NOT excluded - it's needed for compilation but not exposed as public header
                "RACEmptySequence.h",
                "RACEmptySignal.h",
                "RACMulticastConnection+Private.h",
                "RACScheduler+Private.h",
                "RACStream+Private.h",
                "RACSubscriber+Private.h",
                "UIControl+RACSignalSupportPrivate.h",
                // Exclude Swift file - SPM doesn't support mixed languages in Objective-C targets
                // The Swift file contains deprecated constants that can be accessed via Objective-C API
                "Deprecations+Removals.swift"
            ],
            publicHeadersPath: ".",
            cSettings: [
                .headerSearchPath("."),
                // Define platform macros for conditional compilation
                .define("TARGET_OS_IOS", .when(platforms: [.iOS])),
                .define("TARGET_OS_TV", .when(platforms: [.tvOS])),
                .define("TARGET_OS_WATCH", .when(platforms: [.watchOS]))
            ],
            linkerSettings: [
                .linkedFramework("Foundation"),
                // Platform-specific frameworks
                .linkedFramework("UIKit", .when(platforms: [.iOS, .tvOS])),
                .linkedFramework("WatchKit", .when(platforms: [.watchOS]))
            ]
        )
    ]
)

