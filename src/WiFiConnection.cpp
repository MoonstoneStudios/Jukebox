#include "WiFiConnection.h"
#include "Secrets.h"
#include <WiFi.h>
#include <WiFiClient.h>

extern const char* WIFI_SSID;
extern const char* WIFI_PSWD;

/// Initialize the secrets.
WiFiConnection::WiFiConnection() 
    : ssid{WIFI_SSID}, pswd{WIFI_PSWD}
{
    // Empty
}

/// Connect to WiFi.
/// @returns wl_status_t.
wl_status_t WiFiConnection::ConnectToWiFi() 
{
    uint8_t status = WiFi.begin(ssid, pswd);
    
    return static_cast<wl_status_t>(status);
}

wl_status_t WiFiConnection::Status() 
{
    return static_cast<wl_status_t>(WiFi.status());
}