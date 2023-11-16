//
//  MKCIImportServerController.h
//  MKGatewaySix_Example
//
//  Created by aa on 2023/11/15.
//  Copyright © 2023 aadyx2007@163.com. All rights reserved.
//

#import <MKBaseModuleLibrary/MKBaseViewController.h>

NS_ASSUME_NONNULL_BEGIN

@protocol MKCIImportServerControllerDelegate <NSObject>

- (void)ci_selectedServerParams:(NSString *)fileName;

@end

@interface MKCIImportServerController : MKBaseViewController

@property (nonatomic, weak)id <MKCIImportServerControllerDelegate>delegate;

@end

NS_ASSUME_NONNULL_END
