//
//  SceneDelegate.m
//  MKGatewaySix_Example
//
//  Created by aa on 2026/9/24.
//  Copyright © 2026 lovexiaoxia. All rights reserved.
//

#import "SceneDelegate.h"

#import <CoreLocation/CoreLocation.h>

#import "MKCITestController.h"

@interface SceneDelegate ()

@property (nonatomic, strong)CLLocationManager *locationManager;

@property (nonatomic, strong)UIView *launchView;

@end

@implementation SceneDelegate

- (void)scene:(UIScene *)scene willConnectToSession:(UISceneSession *)session options:(UISceneConnectionOptions *)connectionOptions {
    if (![scene isKindOfClass:[UIWindowScene class]]) {
        return;
    }
    UIWindowScene *windowScene = (UIWindowScene *)scene;
    
    // 创建 window 并绑定到 scene
    self.window = [[UIWindow alloc] initWithWindowScene:windowScene];
    self.window.backgroundColor = [UIColor whiteColor];
    
    // 设置 rootViewController
    MKCITestController *vc = [[MKCITestController alloc] init];
    UINavigationController *nav = [[UINavigationController alloc] initWithRootViewController:vc];
    self.window.rootViewController = nav;
    [self.window makeKeyAndVisible];
    
    // 添加启动页过渡动画
    [self addLaunchScreen];
    
    // 请求定位权限
    [self addLocationAuth];
}

- (void)sceneDidDisconnect:(UIScene *)scene {
    // 场景被释放时调用（不一定会调用）
}

- (void)sceneDidBecomeActive:(UIScene *)scene {
    // 场景从非活跃状态进入活跃状态
}

- (void)sceneWillResignActive:(UIScene *)scene {
    // 场景即将从活跃状态进入非活跃状态
}

- (void)sceneWillEnterForeground:(UIScene *)scene {
    // 场景即将进入前台
}

- (void)sceneDidEnterBackground:(UIScene *)scene {
    // 场景进入后台
}

#pragma mark - private method
- (void)addLaunchScreen {
    UIViewController *viewController = [[UIStoryboard storyboardWithName:@"LaunchScreen" bundle:nil] instantiateViewControllerWithIdentifier:@"LaunchImageBoard"];
    self.launchView = viewController.view;
    [self.window addSubview:self.launchView];
    [self.window bringSubviewToFront:self.launchView];
    
    [self performSelector:@selector(launchViewRemoved) withObject:nil afterDelay:.2f];
}

- (void)launchViewRemoved {
    if (!self.launchView || !self.launchView.superview) {
        return;
    }
    [UIView animateWithDuration:.5f animations:^{
        self.launchView.alpha = 0.0;
        self.launchView.transform = CGAffineTransformMakeScale(1.2, 1.2);
     }completion:^(BOOL finished) {
        [self.launchView removeFromSuperview];
         self.launchView = nil;
    }];
}

- (void)addLocationAuth {
    if ([[[UIDevice currentDevice] systemVersion] floatValue] < 13) {
        return;
    }
    //iOS13版本系统新增位置权限
    if ([CLLocationManager authorizationStatus] == kCLAuthorizationStatusNotDetermined) {
        self.locationManager = [[CLLocationManager alloc] init];
        [self.locationManager requestWhenInUseAuthorization];
    }
}

@end
