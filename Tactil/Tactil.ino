//Prueba del pin táctil 4 del ESP32

void setup() 
{
  Serial.begin(115200);
  pinMode(2, OUTPUT);
}

void loop() 
{
  int valor = touchRead(T0); // Pin GPIO4 en la mayoría de placas
  Serial.print("Valor táctil: ");
  Serial.println(valor);

  if (valor < 80)
  {
    digitalWrite(2, HIGH);
  }
  else
  {
    digitalWrite(2, LOW);
  }

  delay(200);
}
