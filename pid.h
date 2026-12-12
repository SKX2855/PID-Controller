#pragma once

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
	double kp, ki, kd, dt, integral, onceki_hata;
}PIDKontrolcu;

void PID_baslat(PIDKontrolcu* pid, double kp, double ki, double kd, double dt);
double PID_hesapla(PIDKontrolcu* pid, double hedef, double olculen);



#ifdef __cplusplus
}
#endif // __cplusplus
