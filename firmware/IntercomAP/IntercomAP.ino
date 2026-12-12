#include <WiFi.h>

#include "config.h"

static_assert(sizeof(kNetworkName) > 1 && sizeof(kNetworkName) <= 33,
              "Use a network name of 1 to 32 bytes.");
static_assert(sizeof(kNetworkPassword) >= 9 && sizeof(kNetworkPassword) <= 64,
              "Use a Wi-Fi passphrase of 8 to 63 bytes.");

void setup() {
  Serial.begin(115200);

  if (!WiFi.mode(WIFI_AP) ||
      !WiFi.softAP(kNetworkName, kNetworkPassword, kWifiChannel)) {
    Serial.println("Could not start the intercom Wi-Fi network.");
    return;
  }

  Serial.print("Wi-Fi ready: ");
  Serial.println(kNetworkName);
  Serial.print("Access point IP: ");
  Serial.println(WiFi.softAPIP());
}

void loop() {
  delay(1000);
}
