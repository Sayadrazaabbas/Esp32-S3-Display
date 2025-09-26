// wifi_esp.h
#include <WiFi.h>

const char* ssid     = "MyHotspot";     // hotspot name
const char* password = "12345678";      // minimum 8 chars

void wifi_esp_setup() {
  // Serial.begin(115200);
  // Start Access Point
  WiFi.mode(WIFI_AP);
  bool result = WiFi.softAP(ssid, password);
  
  if(result) {
    Serial.println("✅ Hotspot Created Successfully");
    Serial.print("SSID: ");
    Serial.println(ssid);
    Serial.print("Password: ");
    Serial.println(password);
    Serial.print("IP Address: ");
    Serial.println(WiFi.softAPIP());
  } else {
    Serial.println("❌ Failed to start Hotspot");
  }
}
