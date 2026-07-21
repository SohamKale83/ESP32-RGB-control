z#include<WiFi.h>
#include<WebServer.h>
#include<LittleFS.h>
#include<ArduinoJson.h>

WebServer server(80);

<<<<<<< HEAD:RGB_Led/RGB_Led.ino
const char* ssid = "Esp32 💗";
=======
const char* ssid = "Esp32 💘";
>>>>>>> e71835ec84ba36971203f1085377cfaf2b711492:Code/RGB_Led.ino
const char* password = "Esp32_1234";

const int redpin = 25;
const int greenpin = 26;
const int bluepin = 27;

int currentRed = 0;
int currentGreen = 0;
int currentBlue = 0;

const int pwmFreq = 5000;
const int bit = 8;

void display(const char* filename,const char* filetype){
  File file = LittleFS.open(filename,"r");
  if(!file){
    server.send(404,"text/plain","Error occured file does not exist or there was a problem accessing it");
    return;
  }
  server.streamFile(file,filetype);
  file.close();
}
void handleColorPost() {
  if (server.hasArg("plain")) { // Checks if there is a data payload body
    String body = server.arg("plain"); // Read the raw text string from JS
    
    // Allocate memory buffer to parse the incoming text
    JsonDocument doc; 
    DeserializationError error = deserializeJson(doc, body);

    if (!error) {
      // Extract the updated values directly from your colordata object keys
      currentRed   = doc["red"];
      currentGreen = doc["green"];
      currentBlue  = doc["blue"];

      // Physically update the hardware pins immediately with the new math values
      ledcWrite(redpin, currentRed);
      ledcWrite(greenpin, currentGreen);
      ledcWrite(bluepin, currentBlue);

      // Reply back to JavaScript with a 200 OK success status code
      server.send(200, "text/plain", "Colors updated successfully!");
      return;
    }
  }
  // Send an error response back to JavaScript if parsing fails
  server.send(400, "text/plain", "Bad Request or Corrupt JSON Data");
}

void setup(){
  Serial.begin(115200);
  delay(1000);

  if(!LittleFS.begin()){
    Serial.println("A problem occured while mounting LittleFS");
    while(1);
  }
  Serial.println("LittleFS worked fine");

  WiFi.softAP(ssid,password);
  Serial.print("IP address of the router : ");
  Serial.print(WiFi.softAPIP());

  ledcAttach(redpin,pwmFreq,bit);
  ledcAttach(greenpin,pwmFreq,bit);
  ledcAttach(bluepin,pwmFreq,bit);

  server.on("/",[](){
    display("/index.html","text/html");
  });
  server.on("/style.css",[](){
    display("/style.css","text/css");
  });
  server.on("/logo.png",[](){
    display("/logo.png","image/png");
  });
  server.on("/script.js",[](){
    display("/script.js","application/js");
  });
  server.on("/fetch-data",HTTP_POST,handleColorPost);

  server.begin();
  Serial.println("Server has started it's job just connect the wifi of your device to the esp32 network and type in the above IP address to see something");



}
void loop(){
  server.handleClient();
}
