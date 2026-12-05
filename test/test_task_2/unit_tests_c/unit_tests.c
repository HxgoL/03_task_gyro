/* --- Generated the 4/12/2026 at 22:32 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. sep. 15 10:34:12 CET 2025) --- */
/* --- Command line: /home/poopy/.opam/heptagon-4.13/bin/heptc -I ../../build -target c test_unit/unit_tests.ept --- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "unit_tests.h"

void Unit_tests__test_threshold_verif_step(Unit_tests__test_threshold_verif_out* _out) {
  Gyro__threshold_verif_out Gyro__threshold_verif_out_st;
  
  int v_6;
  int v_5;
  int v_4;
  int v_3;
  int v_2;
  int v_1;
  int v;
  Gyro__threshold_verif_step(0.000000, 4.000000,
                             &Gyro__threshold_verif_out_st);
  v_6 = Gyro__threshold_verif_out_st.b;
  Gyro__threshold_verif_step(6.000000, 4.000000,
                             &Gyro__threshold_verif_out_st);
  v_3 = Gyro__threshold_verif_out_st.b;
  v_4 = !(v_3);
  Gyro__threshold_verif_step(4.000000, 4.000000,
                             &Gyro__threshold_verif_out_st);
  v_1 = Gyro__threshold_verif_out_st.b;
  Gyro__threshold_verif_step(2.000000, 4.000000,
                             &Gyro__threshold_verif_out_st);
  v = Gyro__threshold_verif_out_st.b;
  v_2 = (v&&v_1);
  v_5 = (v_2&&v_4);
  _out->ok = (v_5&&v_6);;
}

void Unit_tests__test_stable_reset(Unit_tests__test_stable_mem* self) {
  Gyro__gyro_calibration_automaton_reset(&self->gyro_calibration_automaton);
}

void Unit_tests__test_stable_step(int t, Unit_tests__test_stable_out* _out,
                                  Unit_tests__test_stable_mem* self) {
  Gyro__gyro_calibration_automaton_out Gyro__gyro_calibration_automaton_out_st;
  
  int v_11;
  int v_10;
  int v_9;
  int v_8;
  int v_7;
  int v;
  Gyro_types__ivec3 raw;
  Gyro_types__vec3 bias;
  int complete;
  int remaining;
  v_8 = (t==1);
  v = (t==0);
  if (v) {
    v_7 = 20;
  } else {
    v_7 = 26;
  };
  raw.iv_x = v_7;
  raw.iv_y = -18;
  raw.iv_z = 9;
  Gyro__gyro_calibration_automaton_step(raw, false, 2, 4.000000,
                                        &Gyro__gyro_calibration_automaton_out_st,
                                        &self->gyro_calibration_automaton);
  bias = Gyro__gyro_calibration_automaton_out_st.gyro_zero;
  complete = Gyro__gyro_calibration_automaton_out_st.cal_complete;
  remaining = Gyro__gyro_calibration_automaton_out_st.cycles_remaining;
  v_10 = (remaining==2);
  v_9 = !(complete);
  v_11 = (v_9&&v_10);
  if (v_8) {
    _out->ok = v_11;
  } else {
    _out->ok = true;
  };;
}

void Unit_tests__test_bias_reset(Unit_tests__test_bias_mem* self) {
  Gyro__gyro_calibration_automaton_reset(&self->gyro_calibration_automaton);
}

void Unit_tests__test_bias_step(int t, Unit_tests__test_bias_out* _out,
                                Unit_tests__test_bias_mem* self) {
  Gyro__gyro_calibration_automaton_out Gyro__gyro_calibration_automaton_out_st;
  
  int v_29;
  int v_28;
  int v_27;
  int v_26;
  int v_25;
  int v_24;
  int v_23;
  int v_22;
  int v_21;
  int v_20;
  int v_19;
  int v_18;
  int v_17;
  int v_16;
  int v_15;
  int v_14;
  int v_13;
  int v_12;
  int v;
  Gyro_types__ivec3 raw;
  Gyro_types__vec3 bias;
  int complete;
  int remaining;
  v_23 = (t==3);
  v_20 = (t==2);
  if (v_20) {
    v_21 = 11;
  } else {
    v_21 = 9;
  };
  v_19 = (t==0);
  if (v_19) {
    v_22 = 7;
  } else {
    v_22 = v_21;
  };
  v_16 = (t==2);
  if (v_16) {
    v_17 = -20;
  } else {
    v_17 = -18;
  };
  v_15 = (t==0);
  if (v_15) {
    v_18 = -16;
  } else {
    v_18 = v_17;
  };
  v_12 = (t==2);
  if (v_12) {
    v_13 = 26;
  } else {
    v_13 = 24;
  };
  v = (t==0);
  if (v) {
    v_14 = 22;
  } else {
    v_14 = v_13;
  };
  raw.iv_x = v_14;
  raw.iv_y = v_18;
  raw.iv_z = v_22;
  Gyro__gyro_calibration_automaton_step(raw, false, 4, 4.000000,
                                        &Gyro__gyro_calibration_automaton_out_st,
                                        &self->gyro_calibration_automaton);
  bias = Gyro__gyro_calibration_automaton_out_st.gyro_zero;
  complete = Gyro__gyro_calibration_automaton_out_st.cal_complete;
  remaining = Gyro__gyro_calibration_automaton_out_st.cycles_remaining;
  v_28 = (bias.v_z==9.000000);
  v_26 = (bias.v_y==-18.000000);
  v_24 = (bias.v_x==24.000000);
  v_25 = (complete&&v_24);
  v_27 = (v_25&&v_26);
  v_29 = (v_27&&v_28);
  if (v_23) {
    _out->ok = v_29;
  } else {
    _out->ok = true;
  };;
}

void Unit_tests__test_automaton_reset(Unit_tests__test_automaton_mem* self) {
  Gyro__gyro_calibration_automaton_reset(&self->gyro_calibration_automaton);
}

void Unit_tests__test_automaton_step(int t,
                                     Unit_tests__test_automaton_out* _out,
                                     Unit_tests__test_automaton_mem* self) {
  Gyro__gyro_calibration_automaton_out Gyro__gyro_calibration_automaton_out_st;
  
  int v_35;
  int v_34;
  int v_33;
  int v_32;
  int v_31;
  int v_30;
  int v;
  Gyro_types__ivec3 raw;
  Gyro_types__vec3 bias;
  int complete;
  int remaining;
  v_31 = (3-t);
  v = (t<3);
  raw.iv_z = 9;
  raw.iv_y = -18;
  raw.iv_x = 24;
  Gyro__gyro_calibration_automaton_step(raw, false, 4, 4.000000,
                                        &Gyro__gyro_calibration_automaton_out_st,
                                        &self->gyro_calibration_automaton);
  bias = Gyro__gyro_calibration_automaton_out_st.gyro_zero;
  complete = Gyro__gyro_calibration_automaton_out_st.cal_complete;
  remaining = Gyro__gyro_calibration_automaton_out_st.cycles_remaining;
  v_34 = (remaining==0);
  v_35 = (complete&&v_34);
  v_32 = (remaining==v_31);
  v_30 = !(complete);
  v_33 = (v_30&&v_32);
  if (v) {
    _out->ok = v_33;
  } else {
    _out->ok = v_35;
  };;
}

void Unit_tests__main_reset(Unit_tests__main_mem* self) {
  Unit_tests__test_automaton_reset(&self->test_automaton);
  Unit_tests__test_bias_reset(&self->test_bias);
  Unit_tests__test_stable_reset(&self->test_stable);
  self->t = 0;
}

void Unit_tests__main_step(Unit_tests__main_out* _out,
                           Unit_tests__main_mem* self) {
  Unit_tests__test_bias_out Unit_tests__test_bias_out_st;
  Unit_tests__test_stable_out Unit_tests__test_stable_out_st;
  Unit_tests__test_threshold_verif_out Unit_tests__test_threshold_verif_out_st;
  Unit_tests__test_automaton_out Unit_tests__test_automaton_out_st;
  
  int v;
  Unit_tests__test_automaton_step(self->t,
                                  &Unit_tests__test_automaton_out_st,
                                  &self->test_automaton);
  _out->u4 = Unit_tests__test_automaton_out_st.ok;
  Unit_tests__test_bias_step(self->t, &Unit_tests__test_bias_out_st,
                             &self->test_bias);
  _out->u3 = Unit_tests__test_bias_out_st.ok;
  Unit_tests__test_stable_step(self->t, &Unit_tests__test_stable_out_st,
                               &self->test_stable);
  _out->u2 = Unit_tests__test_stable_out_st.ok;
  Unit_tests__test_threshold_verif_step(&Unit_tests__test_threshold_verif_out_st);
  _out->u1 = Unit_tests__test_threshold_verif_out_st.ok;
  v = (self->t+1);
  self->t = v;;
}

