# Pico Jukebox

Program flow:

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