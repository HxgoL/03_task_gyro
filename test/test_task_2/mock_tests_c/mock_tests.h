/* --- Generated the 4/12/2026 at 22:32 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. sep. 15 10:34:12 CET 2025) --- */
/* --- Command line: /home/poopy/.opam/heptagon-4.13/bin/heptc -I ../../build -target c mock_test/mock_tests.ept --- */

#ifndef MOCK_TESTS_H
#define MOCK_TESTS_H

#include "mock_tests_types.h"
#include "gyro.h"
#include "gyro_types.h"
typedef struct Mock_tests__main_mem {
  Gyro__gyro_calibration_automaton_mem gyro_calibration_automaton;
  Gyro__gyro_calibration_automaton_mem gyro_calibration_automaton_1;
  Gyro__gyro_calibration_automaton_mem gyro_calibration_automaton_2;
  Gyro__gyro_calibration_automaton_mem gyro_calibration_automaton_3;
} Mock_tests__main_mem;

typedef struct Mock_tests__main_out {
  Gyro_types__vec3 bias[4];
  int complete[4];
  int remaining[4];
} Mock_tests__main_out;

void Mock_tests__main_reset(Mock_tests__main_mem* self);

void Mock_tests__main_step(int t, Mock_tests__main_out* _out,
                           Mock_tests__main_mem* self);

#endif // MOCK_TESTS_H
