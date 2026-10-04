# rp2040LoopbackMidi
A simple loopback MIDI device through an RP2040. It allows applications on a device to communicate with another application through the RP2040 as MIDI input/output.

> [!TIP]
> If you have administrator privelleges on a Windows machine, try out [loopMIDI by Tobias Erichsen](https://www.tobias-erichsen.de/software/loopmidi.html). It's free, easy to use and can support multiple virtual ports while also offering configuration. Being an application on the device rather than external hardware will also result in lower latency!

## Requirements
* An IDE for RP2040 (Arduino IDE recommended)
* An RP2040
## Files
* `main.ino`
## Flashing to device
1. Open `main.ino` in your IDE of choice.
2. Change USB Stack fo TinyUSB. In Arduino IDE, this is done by Tools -> USB Stack -> Adafruit TinyUSB.
3. Upload the sketch to the board
## Usage
Plugging in the device will result in a MIDI port appearing, with the device name.

## Contributing
Fixes, suggestions and pull requests welcome. 