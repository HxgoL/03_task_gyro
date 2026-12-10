/* --- Generated the 10/12/2026 at 15:16 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. sep. 15 10:34:12 CET 2025) --- */
/* --- Command line: /home/poopy/.opam/heptagon-4.13/bin/heptc -I /media/sf_SystemesAvances/projets/03_task_gyro/build -I /media/sf_SystemesAvances/projets/03_task_gyro/heptagon -target c /media/sf_SystemesAvances/projets/03_task_gyro/heptagon/gyro.ept --- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "gyro_types.h"

Gyro__st Gyro__st_of_string(char* s) {
  if ((strcmp(s, "St_StCalibrating")==0)) {
    return Gyro__St_StCalibrating;
  };
  if ((strcmp(s, "St_StCalibrated")==0)) {
    return Gyro__St_StCalibrated;
  };
}

char* string_of_Gyro__st(Gyro__st x, char* buf) {
  switch (x) {
    case Gyro__St_StCalibrating:
      strcpy(buf, "St_StCalibrating");
      break;
    case Gyro__St_StCalibrated:
      strcpy(buf, "St_StCalibrated");
      break;
    default:
      break;
  };
  return buf;
}

