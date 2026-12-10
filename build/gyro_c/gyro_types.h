/* --- Generated the 10/12/2026 at 15:16 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. sep. 15 10:34:12 CET 2025) --- */
/* --- Command line: /home/poopy/.opam/heptagon-4.13/bin/heptc -I /media/sf_SystemesAvances/projets/03_task_gyro/build -I /media/sf_SystemesAvances/projets/03_task_gyro/heptagon -target c /media/sf_SystemesAvances/projets/03_task_gyro/heptagon/gyro.ept --- */

#ifndef GYRO_TYPES_H
#define GYRO_TYPES_H

#include "stdbool.h"
#include "assert.h"
#include "pervasives.h"
#include "gyro_ext_types.h"
#include "gyro_types_types.h"
typedef enum {
  Gyro__St_StCalibrating,
  Gyro__St_StCalibrated
} Gyro__st;

Gyro__st Gyro__st_of_string(char* s);

char* string_of_Gyro__st(Gyro__st x, char* buf);

static const float Gyro__zero_float3[3] = {0.000000, 0.000000, 0.000000};

#endif // GYRO_TYPES_H
