#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "pid.h"
#include <math.h>


int main() {
	FILE* fp = fopen("pid_sim.csv", "w");
	fprintf(fp, "t, hedef, hiz_p, hiz_pid\n");

	double dt = 0.01;
	double hedef = 100.0;

	PIDKontrolcu sadece_p;
	PID_baslat(&sadece_p, 2.0, 0.0, 0.0, dt);
	PIDKontrolcu tam_pid;
	PID_baslat(&tam_pid, 2.0, 1.5, 0.1, dt);

	double hiz_p = 0.0;
	double hiz_pid = 0.0;

	for (int i = 0; i < 500;i++) {
		double t = i * dt;
		double u_p = PID_hesapla(&sadece_p, hedef, hiz_p);
		double u_pid = PID_hesapla(&tam_pid, hedef, hiz_pid);
		hiz_p += dt * (u_p - 0.5 * hiz_p);
		hiz_pid += dt * (u_pid - 0.5 * hiz_pid);
		fprintf(fp, "%.3f,%.2f,%.4f,%.4f\n", t, hedef, hiz_p, hiz_pid);
	}

}