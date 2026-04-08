#include <Arduino.h>
#include "WiFiConnection.h"

const int MAX_RETRY_COUNT = 256;
const int RETRY_DELAY_MS = 500;

WiFiConnection connection;

void setup() 
{
    // Wait for Serial to start.
    while(!Serial) 
    {
        Serial.begin();
    }
    
    Serial.println("Serial connected.");
    Serial.println("Attempting to connect to WiFi.");
    
    // https://randomnerdtutorials.com/esp32-http-get-post-arduino/#http-post
    // Start the WiFi connection.
    wl_status_t status = connection.ConnectToWiFi();
    
    // Keep polling the WiFi connection and wait for a connection.
    int retryCount = 0;
    while (status != WL_CONNECTED && retryCount < MAX_RETRY_COUNT) 
    {
        status = connection.Status();
        retryCount++;
        delay(RETRY_DELAY_MS);
    }
    
    // Check for a timeout.
    if (status != WL_CONNECTED) 
    {
        Serial.println("WiFi connection did not connect. Halting program.");
        while(true){ delay(10); }
    }
    
    // We have successfully connected.
    Serial.print("We have successfully connected to local IP ");
    Serial.println(WiFi.localIP());
}

void loop() 
{
    
}