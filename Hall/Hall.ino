//bajar versión de ESP32 2.0.x

void setup() 
{
  Serial.begin(115200);
  delay(500);
}

void loop() 
{
  int suma = 0;
  int muestras = 10;
  
  for (int i = 0; i < muestras; i++) 
  {
    suma += hallRead();
    delay(5);
  }
  
  int promedio = suma / muestras;
  
  //Serial.print("Valor Hall promedio: ");
  //Serial.println(promedio);
  
  if (promedio < 0)
  {
    Serial.print("Imán SUR: ");
    Serial.println(promedio);
  }
  else if (promedio > 130)
  {
    Serial.print("Imán NORTE: ");
    Serial.println(promedio);
  }

  delay(200);
}
