#include<Arduino.h>
#include<BLEDevice.h>
#include<BLEServer.h>
#include<BLEUtils.h>

#include"config.h"
#include"ble_server.h"
#include"pet.h"

//定义接收类
class RxCallbacks : public BLECharacteristicCallbacks{
    public:
    //特征值被改写时调用该函数
    void onWrite(BLECharacteristic* pCharacteristic){
        petStateUpdate();   //改变宠物状态
        String value = pCharacteristic->getValue(); //获取被改写的特征值
        Serial.print("Received:");
        Serial.println(value);
    }
};

//初始化蓝牙通信
void bleServerInit(){
    BLEDevice::init(BLE_DEVICE_NAME);   //设置设备名称
    BLEServer* server = BLEDevice::createServer();  //创建一个BLE服务器
    BLEService* service = server->createService(SERVICE_UUID);  //通过服务器创建BLE服务

    //创建特征值并绑定处理方式
    BLECharacteristic* rxChar = service->createCharacteristic(
        CHAR_RX_UUID,   //特征值标识符
        BLECharacteristic::PROPERTY_WRITE   //设置特征值属性        
    );
    rxChar->setCallbacks(new RxCallbacks());

    service->start();   //启动服务
    server->getAdvertising()->start();  //开始BLE广播，让外部设备可以发现蓝牙连接
}