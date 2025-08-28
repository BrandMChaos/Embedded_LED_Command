#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

#include <regex>
#include <string>

#define PIN 48
#define NUMPIXELS 1

Adafruit_NeoPixel pixels(NUMPIXELS, PIN, NEO_GRB + NEO_KHZ800);
#define DELAYVAL 5000

// global vars
  int G, B;
  int R=G=B= 255;

  int bpm = 60;
  double bps = bpm/60;
  int interval = (1/bps)*10000;


void newBPM(int input){
  bpm = input;
  bps = bpm/60;
  interval = (1/bps)*10000;
}

void serialProcess(String command){
  // manually input commands
  
  

  /*
  
  === LED FORMAT Hierarchy ===

  1.) Initial Mode
    Configure Command Regex: \[([C]):([[:alnum:]]+)\(([0-9]+):([0-9]+)\)\]
    [C:...]       Configure
      :GX(A-B)      Using the 
    
    
    
    [L: ...]      Listen
    [L: ]


    [T: ...]      Troubleshoot
    [T:Blink(Order)]  Blink LEDs in order
    [T:Blink(Group)]   

  - Switching Initial Modes requires a termination signal
  
  
  */ 

}


void setup() {

  pixels.begin();
  pixels.setBrightness(20);
  Serial.begin(115200);
  Serial.println("ESP32 Chip Model: " + String(ESP.getChipModel()));
  Serial.println("Flash Size: " + String(ESP.getFlashChipSize() / (1024 * 1024)) + " MB");
}

void loop() {


  if (Serial.available()) {
    // regex: #[a-f0-9]{6} --> #a5e909

    // ensure proper formatting
    String command = Serial.readStringUntil('\n');
    
  }
  pixels.clear();
  
  pixels.fill(0xFF0000);
  pixels.show();
  delay(500);
  
  // pixels.clear(); 
  pixels.fill(0xa5e909);
  pixels.show();
  delay(500);

}