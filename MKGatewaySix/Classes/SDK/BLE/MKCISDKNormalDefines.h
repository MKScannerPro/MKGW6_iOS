
typedef NS_ENUM(NSInteger, mk_ci_centralConnectStatus) {
    mk_ci_centralConnectStatusUnknow,                                           //未知状态
    mk_ci_centralConnectStatusConnecting,                                       //正在连接
    mk_ci_centralConnectStatusConnected,                                        //连接成功
    mk_ci_centralConnectStatusConnectedFailed,                                  //连接失败
    mk_ci_centralConnectStatusDisconnect,
};

typedef NS_ENUM(NSInteger, mk_ci_centralManagerStatus) {
    mk_ci_centralManagerStatusUnable,                           //不可用
    mk_ci_centralManagerStatusEnable,                           //可用状态
};

typedef NS_ENUM(NSInteger, mk_ci_networkType) {
    mk_ci_networkType_ethernet,
    mk_ci_networkType_wifi,
};

typedef NS_ENUM(NSInteger, mk_ci_wifiSecurity) {
    mk_ci_wifiSecurity_personal,
    mk_ci_wifiSecurity_enterprise,
};

typedef NS_ENUM(NSInteger, mk_ci_eapType) {
    mk_ci_eapType_peap_mschapv2,
    mk_ci_eapType_ttls_mschapv2,
    mk_ci_eapType_tls,
};

typedef NS_ENUM(NSInteger, mk_ci_connectMode) {
    mk_ci_connectMode_TCP,                                          //TCP
    mk_ci_connectMode_CASignedServerCertificate,                    //SSL.Do not verify the server certificate.
    mk_ci_connectMode_CACertificate,                                //SSL.Verify the server's certificate
    mk_ci_connectMode_SelfSignedCertificates,                       //SSL.Two-way authentication
};

//Quality of MQQT service
typedef NS_ENUM(NSInteger, mk_ci_mqttServerQosMode) {
    mk_ci_mqttQosLevelAtMostOnce,      //At most once. The message sender to find ways to send messages, but an accident and will not try again.
    mk_ci_mqttQosLevelAtLeastOnce,     //At least once.If the message receiver does not know or the message itself is lost, the message sender sends it again to ensure that the message receiver will receive at least one, and of course, duplicate the message.
    mk_ci_mqttQosLevelExactlyOnce,     //Exactly once.Ensuring this semantics will reduce concurrency or increase latency, but level 2 is most appropriate when losing or duplicating messages is unacceptable.
};

#ifndef MK_CI_FILTERRELATIONSHIP_DEFINED
#define MK_CI_FILTERRELATIONSHIP_DEFINED
typedef NS_ENUM(NSInteger, mk_ci_filterRelationship) {
    mk_ci_filterRelationship_null,
    mk_ci_filterRelationship_mac,
    mk_ci_filterRelationship_advName,
    mk_ci_filterRelationship_rawData,
    mk_ci_filterRelationship_advNameAndRawData,
    mk_ci_filterRelationship_macAndadvNameAndRawData,
    mk_ci_filterRelationship_advNameOrRawData,
    mk_ci_filterRelationship_advNameAndMacData,
};
#endif


@protocol mk_ci_centralManagerScanDelegate <NSObject>

/// Scan to new device.
/// @param deviceModel device
- (void)mk_ci_receiveDevice:(NSDictionary *)deviceModel;

@optional

/// Starts scanning equipment.
- (void)mk_ci_startScan;

/// Stops scanning equipment.
- (void)mk_ci_stopScan;

@end
