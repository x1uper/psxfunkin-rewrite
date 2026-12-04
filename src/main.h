#ifndef PSXF_GUARD_MAIN_H
#define PSXF_GUARD_MAIN_H

#include "psx.h"

//Game loop
typedef enum
{
	GameLoop_Menu,
	GameLoop_Stage,
} GameLoop;

extern GameLoop gameloop;

//Error handler
extern char error_msg[0x200];
void ErrorLock();

#endif
