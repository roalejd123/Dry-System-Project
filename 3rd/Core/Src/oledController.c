#include "oledController.h"
#include "ojtube_log.h"
#include <stdio.h>
#include "heaterController.h"
void opening() {
/*
	SSD1306_GotoXY(0, 0);
	SSD1306_Puts("Start!", &Font_11x18, 1);
	SSD1306_GotoXY(10, 20);
	SSD1306_Puts("  Pepper :)", &Font_11x18, 1);
	SSD1306_GotoXY(22, 40);
	SSD1306_Puts("dryer!!", &Font_11x18, 1);


	SSD1306_UpdateScreen(); //display
	HAL_Delay(1000);

	SSD1306_InvertDisplay(1);
	SSD1306_Clear();

	SSD1306_DrawBitmap(0, 0, ojtubelog1, 128, 64, 1);
	SSD1306_UpdateScreen();

	HAL_Delay(1000);

	SSD1306_Clear();
	SSD1306_DrawBitmap(0, 0, ojtubelog2, 128, 64, 1);
	SSD1306_UpdateScreen();

	HAL_Delay(1000);

	SSD1306_Clear();
	SSD1306_DrawBitmap(0, 0, ojtubelog3, 128, 64, 1);
	SSD1306_UpdateScreen();

	HAL_Delay(1000);
	*/
	printDefault();

}


void printDefault(){
	SSD1306_InvertDisplay(0);
	SSD1306_Clear();
	SSD1306_GotoXY(1, 0);
	SSD1306_Puts("Temper Work", &Font_11x18, 1);
	SSD1306_GotoXY(0, 15);
	SSD1306_Puts("-----------", &Font_11x18, 1);
	SSD1306_GotoXY(14, 38);
	SSD1306_Puts("00.0", &Font_11x18, 1);
	SSD1306_GotoXY(81, 38);
	SSD1306_Puts("off", &Font_11x18, 1);
	SSD1306_UpdateScreen();

}


void printTemper(int temper){

	SSD1306_GotoXY(14, 38);
	char temper_str[100]="";
	sprintf(temper_str,"%2d.0",temper);
	SSD1306_Puts(temper_str, &Font_11x18, 1);
	SSD1306_UpdateScreen();


}
