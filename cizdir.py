import csv
import matplotlib.pyplot as plt

t, hedef, hiz_p, hiz_pid = [], [], [], []

with open("pid_sim.csv", "r") as dosya:
    okuyucu = csv.reader(dosya)
    next(okuyucu)  # Baslik satirini atla
    for satir in okuyucu:
        t.append(float(satir[0]))
        hedef.append(float(satir[1]))
        hiz_p.append(float(satir[2]))
        hiz_pid.append(float(satir[3]))

plt.figure(figsize=(10, 5))
plt.plot(t, hedef, color="black", linestyle="--", label="Hedef (Setpoint = 100)")
plt.plot(t, hiz_p, color="red", linewidth=1.5, label="Sadece P (Kalici Hata Var)")
plt.plot(t, hiz_pid, color="blue", linewidth=2, label="Tam PID (Hatayi Sifirlar)")

plt.title("DC Motor Hiz Kontrolu: Sadece P vs Tam PID")
plt.xlabel("Zaman (s)")
plt.ylabel("Motor Hizi")
plt.grid(True)
plt.legend()
plt.tight_layout()
plt.show()