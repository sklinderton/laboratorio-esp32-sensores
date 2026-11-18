void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println("Prueba del sensor de temperatura interno del ESP32");
}

void loop() {
  float temperatura = temperatureRead();
  
  Serial.print("Temperatura del chip: ");
  Serial.print(temperatura);
  Serial.println(" °C");
  
  delay(1000);
}
