# Laboratorio ESP32 – Sensores internos

**Autor:** Jason Jesús Barrantes Sanchez
**Fecha:** 2026-11-17

Pruebas de los sensores internos de un ESP32 (ESP32-D0WD-V3, rev 3.1, 2 núcleos) conectado por USB (CP210x, COM3, 115200 baudios).

## Pruebas

| Carpeta | Prueba | Core ESP32 (Arduino) |
|---------|--------|----------------------|
| [Temperatura](Temperatura/Temperatura.ino) | Sensor de temperatura interno (`temperatureRead`) | 3.3.12 |
| [Hall](Hall/Hall.ino) | Sensor de efecto Hall (`hallRead`) | 2.0.17 (`hallRead` no existe en 3.x) |
| [Tactil](Tactil/Tactil.ino) | Pin táctil GPIO4 / T0 (`touchRead`) + LED GPIO2 | 2.0.17 |
| [ChipID](ChipID/ChipID.ino) | Modelo, revisión, núcleos y Chip ID | 3.3.12 |

## Evidencias

La salida del monitor serial de cada prueba está en [`evidencia/`](evidencia/), con el resumen en [`evidencia/RESUMEN.md`](evidencia/RESUMEN.md).

| Prueba | Resultado |
|--------|-----------|
| Temperatura | 41.1 – 41.7 °C |
| Hall | Polo sur: −202 a −455 · Reposo: ~168 · Polo norte: 635 – 642 |
| Táctil (GPIO4) | Sin tocar: 94 – 98 · Tocando: 15 – 60 (LED encendido) |
| Chip ID | ESP32-D0WD-V3 Rev 301, 2 núcleos, ID 15118480 |

### Observaciones
- El código del Hall usa un umbral de 130 para "NORTE", pero el valor de reposo de esta placa es ~168, así que sin imán también imprime "NORTE". Un umbral de ~300 separaría el reposo del imán real.
- Con el core 3.3.12, `touchRead` devuelve otra escala (~1657 en reposo), por lo que el umbral de 80 del código solo funciona con el core 2.0.x (ver `evidencia/03b_tactil_core3.3.12.txt`).

## Cómo se capturó

`capture.py` reinicia la placa y guarda la salida serial durante N segundos:

```bash
python capture.py COM3 30 evidencia/salida.txt "Título"
```
