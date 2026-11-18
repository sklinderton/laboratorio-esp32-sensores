# Laboratorio ESP32 – Evidencias (2026-11-17)

Placa: ESP32-D0WD-V3 rev 3.1, 2 núcleos, puerto COM3 (CP210x), 115200 baudios.

| # | Prueba | Core | Resultado | Archivo |
|---|--------|------|-----------|---------|
| 1 | Temperatura interna | 3.3.12 | 41.1 – 41.7 °C, una lectura por segundo | 01_temperatura.txt |
| 2 | Sensor Hall | 2.0.17 (hallRead no existe en 3.x) | Imán pegado (polo sur): −202 a −455 → "Imán SUR"; sin imán: 166 – 172 (el código lo marca "NORTE" porque su umbral es 130) | 02_hall.txt |
| 2b | Sensor Hall – polo norte | 2.0.17 | Imán pegado (polo norte): 635 – 642, muy por encima del reposo (~168) → "Imán NORTE" | 02b_hall_norte.txt |
| 3 | Táctil GPIO4 (T0) | 2.0.17 | Sin tocar: 94 – 98 (LED apagado); tocando: 15 – 60 (< 80, LED encendido) | 03_tactil.txt |
| 3b | Táctil con core 3.3.12 | 3.3.12 | ~1657: otra escala, el umbral de 80 no aplica | 03b_tactil_core3.3.12.txt |
| 4 | Chip ID | 3.3.12 | Model ESP32-D0WD-V3 Rev 301, 2 cores, Chip ID 15118480 | 04_chip_id.txt |
