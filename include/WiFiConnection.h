#ifndef WIFICONNECTION_H
#define WIFICONNECTION_H

#include <WiFi.h>

class WiFiConnection 
{  
public:
    const char* ssid;
    const char* pswd;
    

    WiFiConnection();
    wl_status_t ConnectToWiFi();
    wl_status_t Status();
};

#endif