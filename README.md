# Pico Jukebox

## NOTICE!
You need to create a file in `include/` called `Secrets.h` 
to store the network SSID and password.
Compilation will fail if this step is not completed.

Copy the following contents into the `Secrets.h` file and replace with real values:

```cpp
// Credit https://stackoverflow.com/a/9702125
extern const char* WIFI_SSID = "YOUR SSID HERE";
extern const char* WIFI_PSWD = "YOUR PASSWORD HERE";
extern const char* API_LINK = "YOUR.WEBSITE";
// Make sure not to include http://, just write the domain or IP.
```


## Program flow

- Startup:
    - Connect to wifi
    - Connect to API
    - Initialize peripherals
- While running
    - Check for NFC
    - If read,
        - Read data
        - Check for text or URI data
        - Verify that the data is correct
        - Send response to API
    - If buttons pressed
        - Determine which one (skip, pause, etc.)
        - Send API