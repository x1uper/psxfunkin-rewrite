#ifndef PSXF_GUARD_PSX_H
#define PSXF_GUARD_PSX_H

//Headers
#include <sys/types.h>
#include <stdio.h>

#include <libetc.h>
#include <libgte.h>
#include <libgpu.h>
#include <libspu.h>
#include <libcd.h>
#include <libsnd.h>
#include <libapi.h>

//Fixed point
#include "fixed.h"

//Boolean
typedef char boolean;
#ifndef true
	#define true 1
#endif
#ifndef false
	#define false 0
#endif

//Misc. functions
#define STRINGIFY(x) #x
#define TOSTRING(x) STRINGIFY(x)

//PSX functions
void PSX_Init(void);
void PSX_Quit(void);

#endif
