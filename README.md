# Ayrık PID Kontrolcü (Discrete PID Controller in C)

Gömülü sistemler için saf C ile yazılmış, modüler (`pid.h` / `pid.c`) ve C++ uyumlu (`extern "C"`) ayrık zamanlı PID kontrolcü uygulaması ve 1. dereceden DC motor hız simülasyonu.

## Özellikler
- **Sayısal İntegral: Dikdörtgen yerine daha hassas **Yamuk Kuralı (Trapezoidal Rule)**.
- **Sayısal Türev: Sonlu fark (Finite Difference) yaklaşımı.
- **Doğrulama: C ile üretilen simülasyon verisinin (`pid_sim.csv`) Python `matplotlib` ile görselleştirilmesi.

## Simülasyon Sonucu (Sadece P vs Tam PID)
Sabit hedef (`Setpoint = 100`, `dt = 0.01 s`) altında sadece P kontrolcü sürtünme nedeniyle `80` seviyesinde kalıcı durum hatası bırakırken, tam PID kontrolcü integral terimi sayesinde hatayı sıfırlayarak hedefe oturur.

![PID Simülasyon Grafiği](pid_result.png)

## Derleme ve Çalıştırma
```bash
gcc main.c pid.c -o pid_sim
./pid_sim
python cizdir.py