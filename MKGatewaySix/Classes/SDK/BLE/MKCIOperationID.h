

typedef NS_ENUM(NSInteger, mk_ci_taskOperationID) {
    mk_ci_defaultTaskOperationID,
    
#pragma mark - Read
    mk_ci_taskReadDeviceModelOperation,        //读取产品型号
    mk_ci_taskReadFirmwareOperation,           //读取固件版本
    mk_ci_taskReadHardwareOperation,           //读取硬件类型
    mk_ci_taskReadSoftwareOperation,           //读取软件版本
    mk_ci_taskReadManufacturerOperation,       //读取厂商信息
    
#pragma mark - 自定义协议读取
    mk_ci_taskReadDeviceEthernetMacAddressOperation,    //读取设备以太网MAC
    mk_ci_taskReadDeviceNameOperation,         //读取设备名称
    mk_ci_taskReadDeviceMacAddressOperation,    //读取MAC地址
    mk_ci_taskReadDeviceWifiSTAMacAddressOperation, //读取WIFI STA MAC地址
    mk_ci_taskReadNTPServerHostOperation,       //读取NTP服务器域名
    mk_ci_taskReadTimeZoneOperation,            //读取时区
    
#pragma mark - Wifi Params
    mk_ci_taskReadWIFISecurityOperation,        //读取设备当前wifi的加密模式
    mk_ci_taskReadWIFISSIDOperation,            //读取设备当前的wifi ssid
    mk_ci_taskReadWIFIPasswordOperation,        //读取设备当前的wifi密码
    mk_ci_taskReadWIFIEAPTypeOperation,         //读取设备当前的wifi EAP类型
    mk_ci_taskReadWIFIEAPUsernameOperation,     //读取设备当前的wifi EAP用户名
    mk_ci_taskReadWIFIEAPPasswordOperation,     //读取设备当前的wifi EAP密码
    mk_ci_taskReadWIFIEAPDomainIDOperation,     //读取设备当前的wifi EAP域名ID
    mk_ci_taskReadWIFIVerifyServerStatusOperation,  //读取是否校验服务器
    mk_ci_taskReadWIFIDHCPStatusOperation,              //读取Wifi DHCP开关
    mk_ci_taskReadWIFINetworkIpInfosOperation,          //读取Wifi IP信息
    mk_ci_taskReadNetworkTypeOperation,                 //读取网络类型
    mk_ci_taskReadEthernetDHCPStatusOperation,          //读取Ethernet DHCP开关
    mk_ci_taskReadEthernetNetworkIpInfosOperation,      //读取Ethernet IP信息
    
#pragma mark - MQTT Params
    mk_ci_taskReadServerHostOperation,          //读取MQTT服务器域名
    mk_ci_taskReadServerPortOperation,          //读取MQTT服务器端口
    mk_ci_taskReadClientIDOperation,            //读取Client ID
    mk_ci_taskReadServerUserNameOperation,      //读取服务器登录用户名
    mk_ci_taskReadServerPasswordOperation,      //读取服务器登录密码
    mk_ci_taskReadServerCleanSessionOperation,  //读取MQTT Clean Session
    mk_ci_taskReadServerKeepAliveOperation,     //读取MQTT KeepAlive
    mk_ci_taskReadServerQosOperation,           //读取MQTT Qos
    mk_ci_taskReadSubscibeTopicOperation,       //读取Subscribe topic
    mk_ci_taskReadPublishTopicOperation,        //读取Publish topic
    mk_ci_taskReadLWTStatusOperation,           //读取LWT开关状态
    mk_ci_taskReadLWTQosOperation,              //读取LWT Qos
    mk_ci_taskReadLWTRetainOperation,           //读取LWT Retain
    mk_ci_taskReadLWTTopicOperation,            //读取LWT topic
    mk_ci_taskReadLWTPayloadOperation,          //读取LWT Payload
    mk_ci_taskReadConnectModeOperation,         //读取MQTT服务器通信加密方式
    
#pragma mark - Filter Params
    mk_ci_taskReadRssiFilterValueOperation,             //读取扫描RSSI过滤
    mk_ci_taskReadFilterRelationshipOperation,          //读取扫描过滤逻辑
    mk_ci_taskReadFilterMACAddressListOperation,        //读取MAC过滤列表
    mk_ci_taskReadFilterAdvNameListOperation,           //读取ADV Name过滤列表
    
#pragma mark - iBeacon Params
    mk_ci_taskReadAdvertiseBeaconStatusOperation,       //读取iBeacon开关
    mk_ci_taskReadBeaconMajorOperation,                 //读取iBeacon major
    mk_ci_taskReadBeaconMinorOperation,                 //读取iBeacon minor
    mk_ci_taskReadBeaconUUIDOperation,                  //读取iBeacon UUID
    mk_ci_taskReadBeaconAdvIntervalOperation,           //读取Adv interval
    mk_ci_taskReadBeaconTxPowerOperation,               //读取Tx Power
    
    
#pragma mark - 密码特征
    mk_ci_connectPasswordOperation,             //连接设备时候发送密码
    
#pragma mark - 配置
    mk_ci_taskEnterSTAModeOperation,                //设备重启进入STA模式
    mk_ci_taskConfigNTPServerHostOperation,         //配置NTP服务器域名
    mk_ci_taskConfigTimeZoneOperation,              //配置时区
    
#pragma mark - Wifi Params
    
    mk_ci_taskConfigWIFISecurityOperation,      //配置wifi的加密模式
    mk_ci_taskConfigWIFISSIDOperation,          //配置wifi的ssid
    mk_ci_taskConfigWIFIPasswordOperation,      //配置wifi的密码
    mk_ci_taskConfigWIFIEAPTypeOperation,       //配置wifi的EAP类型
    mk_ci_taskConfigWIFIEAPUsernameOperation,   //配置wifi的EAP用户名
    mk_ci_taskConfigWIFIEAPPasswordOperation,   //配置wifi的EAP密码
    mk_ci_taskConfigWIFIEAPDomainIDOperation,   //配置wifi的EAP域名ID
    mk_ci_taskConfigWIFIVerifyServerStatusOperation,    //配置wifi是否校验服务器
    mk_ci_taskConfigWIFICAFileOperation,                //配置WIFI CA证书
    mk_ci_taskConfigWIFIClientCertOperation,            //配置WIFI设备证书
    mk_ci_taskConfigWIFIClientPrivateKeyOperation,      //配置WIFI私钥
    mk_ci_taskConfigWIFIDHCPStatusOperation,                //配置Wifi DHCP开关
    mk_ci_taskConfigWIFIIpInfoOperation,                    //配置Wifi IP地址相关信息
    mk_ci_taskConfigNetworkTypeOperation,                   //配置网络接口类型
    mk_ci_taskConfigEthernetDHCPStatusOperation,            //配置Ethernet DHCP开关
    mk_ci_taskConfigEthernetIpInfoOperation,                //配置Ethernet IP地址相关信息
    
#pragma mark - MQTT Params
    mk_ci_taskConfigServerHostOperation,        //配置MQTT服务器域名
    mk_ci_taskConfigServerPortOperation,        //配置MQTT服务器端口
    mk_ci_taskConfigClientIDOperation,              //配置ClientID
    mk_ci_taskConfigServerUserNameOperation,        //配置服务器的登录用户名
    mk_ci_taskConfigServerPasswordOperation,        //配置服务器的登录密码
    mk_ci_taskConfigServerCleanSessionOperation,    //配置MQTT Clean Session
    mk_ci_taskConfigServerKeepAliveOperation,       //配置MQTT KeepAlive
    mk_ci_taskConfigServerQosOperation,             //配置MQTT Qos
    mk_ci_taskConfigSubscibeTopicOperation,         //配置Subscribe topic
    mk_ci_taskConfigPublishTopicOperation,          //配置Publish topic
    mk_ci_taskConfigLWTStatusOperation,             //配置LWT开关
    mk_ci_taskConfigLWTQosOperation,                //配置LWT Qos
    mk_ci_taskConfigLWTRetainOperation,             //配置LWT Retain
    mk_ci_taskConfigLWTTopicOperation,              //配置LWT topic
    mk_ci_taskConfigLWTPayloadOperation,            //配置LWT payload
    mk_ci_taskConfigConnectModeOperation,           //配置MQTT服务器通信加密方式
    mk_ci_taskConfigCAFileOperation,                //配置CA证书
    mk_ci_taskConfigClientCertOperation,            //配置设备证书
    mk_ci_taskConfigClientPrivateKeyOperation,      //配置私钥
        
#pragma mark - 过滤参数
    mk_ci_taskConfigRssiFilterValueOperation,                   //配置扫描RSSI过滤
    mk_ci_taskConfigFilterRelationshipOperation,                //配置扫描过滤逻辑
    mk_ci_taskConfigFilterMACAddressListOperation,           //配置MAC过滤规则
    mk_ci_taskConfigFilterAdvNameListOperation,             //配置Adv Name过滤规则
    
    
#pragma mark - 蓝牙广播参数
    mk_ci_taskConfigAdvertiseBeaconStatusOperation,         //配置iBeacon开关
    mk_ci_taskConfigBeaconMajorOperation,                   //配置iBeacon major
    mk_ci_taskConfigBeaconMinorOperation,                   //配置iBeacon minor
    mk_ci_taskConfigBeaconUUIDOperation,                    //配置iBeacon UUID
    mk_ci_taskConfigAdvIntervalOperation,                   //配置广播频率
    mk_ci_taskConfigTxPowerOperation,                       //配置Tx Power
    
};

