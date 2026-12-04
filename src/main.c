#include "main.h"

#include "mem.h"
#include "timer.h"
#include "io.h"
#include "gfx.h"
#include "audio.h"
#include "pad.h"

#include "menu.h"
#include "stage.h"

//Game loop
GameLoop gameloop;

//Error handler
char error_msg[0x200];

void ErrorLock()
{
	while (1)
	{
		FntPrint("A fatal error has occured\n~c700%s\n", error_msg);
		Gfx_Flip();
	}
}

//Entry point
int main(int argc, char **argv)
{
	//Initialize system
	PSX_Init();
	Mem_Init();
	IO_Init();
	Audio_Init();
	Gfx_Init();
	Pad_Init();
	
	//Start game
	Menu_Load();
	
	//Main loop
	while (1)
	{
		//Update game
		switch (gameloop)
		{
			case GameLoop_Menu:
				Menu_Tick();
				break;
			case GameLoop_Stage:
				Stage_Tick();
				break;
		}
		
		//Flip screen
		Gfx_Flip();
	}
	
	return 0;
}
