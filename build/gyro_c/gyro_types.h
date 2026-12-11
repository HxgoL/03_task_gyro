/* --- Generated the 11/12/2026 at 6:11 --- */
/* --- heptagon compiler, version 1.05.00 (compiled wed. dec. 9 15:54:50 CET 2026) --- */
/* --- Command line: /home/lubin/.opam/default/bin/heptc -I /home/lubin/Documents/03_task_gyro/build -I /home/lubin/Documents/03_task_gyro/heptagon -target c /home/lubin/Documents/03_task_gyro/heptagon/gyro.ept --- */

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
