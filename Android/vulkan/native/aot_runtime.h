#pragma once
#include "cpu.h"

/* Configure before the engine starts. Patching runs only on the game thread. */
void aot_runtime_enable(int enabled);
void aot_runtime_bind(void);
void aot_runtime_install(void);
void aot_runtime_report(char *out,int size);
