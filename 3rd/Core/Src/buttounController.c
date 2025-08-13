#include "buttounController.h"
#include "oledController.h"
#include "heaterController.h"
void checkButton() {

	if (g_f_sw_up) {

		//printf("push sw_up\r\n");
		g_f_sw_up = 0;

		temper_up();

	}

	if (g_f_sw_down) {

		//printf("push sw_down\r\n");
		g_f_sw_down = 0;

		temper_down();

	}

	if (g_f_sw_fix) {

		//printf("push sw_fix\r\n");
		g_f_sw_fix = 0;

		setFixedTemper();
	}

	if (g_f_sw_on) {

		//printf("push sw_on\r\n");
		g_f_sw_on = 0;
	}
}
