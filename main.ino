#include <Adafruit_TinyUSB.h>

Adafruit_USBD_MIDI usb_midi;

void setup() {
    usb_midi.begin();
}

void loop() {
    uint8_t packet[4];
    while (usb_midi.readPacket(packet)) {
        usb_midi.writePacket(packet);
    }
}