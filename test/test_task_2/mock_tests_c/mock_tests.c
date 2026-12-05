/* --- Generated the 4/12/2026 at 22:32 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. sep. 15 10:34:12 CET 2025) --- */
/* --- Command line: /home/poopy/.opam/heptagon-4.13/bin/heptc -I ../../build -target c mock_test/mock_tests.ept --- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mock_tests.h"

void Mock_tests__main_reset(Mock_tests__main_mem* self) {
  Gyro__gyro_calibration_automaton_reset(&self->gyro_calibration_automaton_3);
  Gyro__gyro_calibration_automaton_reset(&self->gyro_calibration_automaton_2);
  Gyro__gyro_calibration_automaton_reset(&self->gyro_calibration_automaton_1);
  Gyro__gyro_calibration_automaton_reset(&self->gyro_calibration_automaton);
}

void Mock_tests__main_step(int t, Mock_tests__main_out* _out,
                           Mock_tests__main_mem* self) {
  Gyro__gyro_calibration_automaton_out Gyro__gyro_calibration_automaton_out_st;
  
  int v_18;
  int v_17;
  int v_16;
  int v_15;
  int v_14;
  int v_13;
  int v_12;
  int v_11;
  int v_10;
  int v_9;
  int v_8;
  int v_7;
  int v_6;
  int v_5;
  int v_4;
  int v_3;
  int v_2;
  int v_1;
  int v;
  Gyro_types__ivec3 raw1;
  Gyro_types__ivec3 raw2;
  Gyro_types__ivec3 raw3;
  Gyro_types__ivec3 raw4;
  Gyro_types__vec3 b1;
  Gyro_types__vec3 b2;
  Gyro_types__vec3 b3;
  Gyro_types__vec3 b4;
  int c1;
  int c2;
  int c3;
  int c4;
  int r1;
  int r2;
  int r3;
  int r4;
  int noise;
  v_18 = (t==5);
  v_16 = (t<5);
  if (v_16) {
    v_17 = 9;
  } else {
    v_17 = 5;
  };
  v_14 = (t<5);
  if (v_14) {
    v_15 = -18;
  } else {
    v_15 = -10;
  };
  v_12 = (t<5);
  if (v_12) {
    v_13 = 24;
  } else {
    v_13 = 30;
  };
  v_10 = (t==2);
  if (v_10) {
    v_11 = 80;
  } else {
    v_11 = 24;
  };
  v_4 = (t==4);
  v_3 = (t==1);
  v_5 = (v_3||v_4);
  if (v_5) {
    v_6 = 1;
  } else {
    v_6 = 0;
  };
  v_1 = (t==3);
  v = (t==0);
  v_2 = (v||v_1);
  if (v_2) {
    noise = -1;
  } else {
    noise = v_6;
  };
  v_9 = (9+noise);
  v_8 = (-18-noise);
  v_7 = (24+noise);
  raw4.iv_x = v_13;
  raw4.iv_y = v_15;
  raw4.iv_z = v_17;
  Gyro__gyro_calibration_automaton_step(raw4, v_18, 5, 4.000000,
                                        &Gyro__gyro_calibration_automaton_out_st,
                                        &self->gyro_calibration_automaton_3);
  b4 = Gyro__gyro_calibration_automaton_out_st.gyro_zero;
  c4 = Gyro__gyro_calibration_automaton_out_st.cal_complete;
  r4 = Gyro__gyro_calibration_automaton_out_st.cycles_remaining;
  raw3.iv_x = v_11;
  raw3.iv_y = -18;
  raw3.iv_z = 9;
  Gyro__gyro_calibration_automaton_step(raw3, false, 5, 4.000000,
                                        &Gyro__gyro_calibration_automaton_out_st,
                                        &self->gyro_calibration_automaton_2);
  b3 = Gyro__gyro_calibration_automaton_out_st.gyro_zero;
  c3 = Gyro__gyro_calibration_automaton_out_st.cal_complete;
  r3 = Gyro__gyro_calibration_automaton_out_st.cycles_remaining;
  raw2.iv_x = v_7;
  raw2.iv_y = v_8;
  raw2.iv_z = v_9;
  Gyro__gyro_calibration_automaton_step(raw2, false, 5, 4.000000,
                                        &Gyro__gyro_calibration_automaton_out_st,
                                        &self->gyro_calibration_automaton_1);
  b2 = Gyro__gyro_calibration_automaton_out_st.gyro_zero;
  c2 = Gyro__gyro_calibration_automaton_out_st.cal_complete;
  r2 = Gyro__gyro_calibration_automaton_out_st.cycles_remaining;
  raw1.iv_z = 9;
  raw1.iv_y = -18;
  raw1.iv_x = 24;
  Gyro__gyro_calibration_automaton_step(raw1, false, 5, 4.000000,
                                        &Gyro__gyro_calibration_automaton_out_st,
                                        &self->gyro_calibration_automaton);
  b1 = Gyro__gyro_calibration_automaton_out_st.gyro_zero;
  c1 = Gyro__gyro_calibration_automaton_out_st.cal_complete;
  r1 = Gyro__gyro_calibration_automaton_out_st.cycles_remaining;
  _out->bias[0] = b1;
  _out->bias[1] = b2;
  _out->bias[2] = b3;
  _out->bias[3] = b4;
  _out->remaining[0] = r1;
  _out->remaining[1] = r2;
  _out->remaining[2] = r3;
  _out->remaining[3] = r4;
  _out->complete[0] = c1;
  _out->complete[1] = c2;
  _out->complete[2] = c3;
  _out->complete[3] = c4;;
}

