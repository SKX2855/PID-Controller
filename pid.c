#include "pid.h"
#include <stddef.h> 

void PID_baslat(PIDKontrolcu* pid, double kp, double ki, double kd, double dt) {
	if (pid == NULL) {
		return; 
	}
	pid->kp = kp;
	pid->ki = ki;
	pid->kd = kd;
	pid->dt = dt;
	pid->integral = 0.0;
	pid->onceki_hata = 0.0;
}

double PID_hesapla(PIDKontrolcu* pid, double hedef, double olculen) {
	if (pid == NULL || pid->dt <= 0) {
		return 0.0;
	}
	double hata = hedef - olculen;
	double P = pid->kp * hata;
	pid->integral = pid->integral + ((hata + pid->onceki_hata) / 2) * pid->dt;
	double I = pid->ki * pid->integral;
	double D = pid->kd * ((hata - pid->onceki_hata) / pid->dt);
	pid->onceki_hata = hata;
	
	return P + I + D;
}
