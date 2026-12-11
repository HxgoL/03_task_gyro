/* --- Generated the 11/12/2026 at 6:11 --- */
/* --- heptagon compiler, version 1.05.00 (compiled wed. dec. 9 15:54:50 CET 2026) --- */
/* --- Command line: /home/lubin/.opam/default/bin/heptc -I /home/lubin/Documents/03_task_gyro/build -I /home/lubin/Documents/03_task_gyro/heptagon -target c /home/lubin/Documents/03_task_gyro/heptagon/gyro.ept --- */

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

