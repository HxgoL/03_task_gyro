/* --- Generated the 4/12/2026 at 22:32 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. sep. 15 10:34:12 CET 2025) --- */
/* --- Command line: /home/poopy/.opam/heptagon-4.13/bin/heptc -I ../../build -target c test_unit/unit_tests.ept --- */

#ifndef UNIT_TESTS_H
#define UNIT_TESTS_H

#include "unit_tests_types.h"
#include "gyro.h"
#include "gyro_types.h"
typedef struct Unit_tests__test_threshold_verif_out {
  int ok;
} Unit_tests__test_threshold_verif_out;

void Unit_tests__test_threshold_verif_step(Unit_tests__test_threshold_verif_out* _out);

typedef struct Unit_tests__test_stable_mem {
  Gyro__gyro_calibration_automaton_mem gyro_calibration_automaton;
} Unit_tests__test_stable_mem;

typedef struct Unit_tests__test_stable_out {
  int ok;
} Unit_tests__test_stable_out;

void Unit_tests__test_stable_reset(Unit_tests__test_stable_mem* self);

void Unit_tests__test_stable_step(int t, Unit_tests__test_stable_out* _out,
                                  Unit_tests__test_stable_mem* self);

typedef struct Unit_tests__test_bias_mem {
  Gyro__gyro_calibration_automaton_mem gyro_calibration_automaton;
} Unit_tests__test_bias_mem;

typedef struct Unit_tests__test_bias_out {
  int ok;
} Unit_tests__test_bias_out;

void Unit_tests__test_bias_reset(Unit_tests__test_bias_mem* self);

void Unit_tests__test_bias_step(int t, Unit_tests__test_bias_out* _out,
                                Unit_tests__test_bias_mem* self);

typedef struct Unit_tests__test_automaton_mem {
  Gyro__gyro_calibration_automaton_mem gyro_calibration_automaton;
} Unit_tests__test_automaton_mem;

typedef struct Unit_tests__test_automaton_out {
  int ok;
} Unit_tests__test_automaton_out;

void Unit_tests__test_automaton_reset(Unit_tests__test_automaton_mem* self);

void Unit_tests__test_automaton_step(int t,
                                     Unit_tests__test_automaton_out* _out,
                                     Unit_tests__test_automaton_mem* self);

typedef struct Unit_tests__main_mem {
  int t;
  Unit_tests__test_stable_mem test_stable;
  Unit_tests__test_bias_mem test_bias;
  Unit_tests__test_automaton_mem test_automaton;
} Unit_tests__main_mem;

typedef struct Unit_tests__main_out {
  int u1;
  int u2;
  int u3;
  int u4;
} Unit_tests__main_out;

void Unit_tests__main_reset(Unit_tests__main_mem* self);

void Unit_tests__main_step(Unit_tests__main_out* _out,
                           Unit_tests__main_mem* self);

#endif // UNIT_TESTS_H
