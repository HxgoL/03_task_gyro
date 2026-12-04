/* --- Generated the 3/12/2026 at 16:37 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. sep. 15 10:34:12 CET 2025) --- */
/* --- Command line: /home/poopy/.opam/heptagon-4.13/bin/heptc -I /media/sf_SystemesAvances/projets/03_task_gyro/build -I /media/sf_SystemesAvances/projets/03_task_gyro/heptagon -target c /media/sf_SystemesAvances/projets/03_task_gyro/heptagon/gyro.ept --- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "gyro.h"

void Gyro__slew_and_align_step(Gyro_types__ivec3 raw_xyz,
                               Gyro_types__vec3 gyro_zero,
                               int slew_limiter_enabled, int gyro_align,
                               Gyro__slew_and_align_out* _out) {
  _out->aligned_lsb.v_z = 0.000000;
  _out->aligned_lsb.v_y = 0.000000;
  _out->aligned_lsb.v_x = 0.000000;
}

void Gyro__nb_mesures_reset(Gyro__nb_mesures_mem* self) {
  self->mem_m_n = 1;
}

void Gyro__nb_mesures_step(Gyro__nb_mesures_out* _out,
                           Gyro__nb_mesures_mem* self) {
  
  int v;
  _out->m_n = self->mem_m_n;
  v = (_out->m_n+1);
  self->mem_m_n = v;;
}

void Gyro__running_mean_step(float x, int n, float mean_old,
                             Gyro__running_mean_out* _out) {
  Gyro_ext__float_of_int_ext_out Gyro_ext__float_of_int_ext_out_st;
  
  float v_2;
  float v_1;
  float v;
  Gyro_ext__float_of_int_ext_step(n, &Gyro_ext__float_of_int_ext_out_st);
  v_1 = Gyro_ext__float_of_int_ext_out_st.y;
  v = (x-mean_old);
  v_2 = (v/v_1);
  _out->mean_new = (mean_old+v_2);;
}

void Gyro__welford_reset(Gyro__welford_mem* self) {
  Gyro__nb_mesures_reset(&self->nb_mesures);
  self->s_old = 0.000000;
  self->mean_old = 0.000000;
}

void Gyro__welford_step(float x, Gyro__welford_out* _out,
                        Gyro__welford_mem* self) {
  Gyro_ext__sqrt_f_out Gyro_ext__sqrt_f_out_st;
  Gyro__nb_mesures_out Gyro__nb_mesures_out_st;
  Gyro_ext__float_of_int_ext_out Gyro_ext__float_of_int_ext_out_st;
  Gyro__running_mean_out Gyro__running_mean_out_st;
  
  float v_6;
  float v_5;
  float v_4;
  float v_3;
  float v;
  float s;
  v = (x-self->mean_old);
  Gyro__nb_mesures_step(&Gyro__nb_mesures_out_st, &self->nb_mesures);
  _out->m_n = Gyro__nb_mesures_out_st.m_n;
  Gyro_ext__float_of_int_ext_step(_out->m_n,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v_5 = Gyro_ext__float_of_int_ext_out_st.y;
  Gyro__running_mean_step(x, _out->m_n, self->mean_old,
                          &Gyro__running_mean_out_st);
  _out->m_M = Gyro__running_mean_out_st.mean_new;
  v_3 = (x-_out->m_M);
  v_4 = (v*v_3);
  s = (self->s_old+v_4);
  v_6 = (s/v_5);
  Gyro_ext__sqrt_f_step(v_6, &Gyro_ext__sqrt_f_out_st);
  _out->m_S = Gyro_ext__sqrt_f_out_st.y;
  self->s_old = s;
  self->mean_old = _out->m_M;;
}

void Gyro__threshold_verif_step(float x, float movement_threshold,
                                Gyro__threshold_verif_out* _out) {
  _out->b = (x<=movement_threshold);
}

void Gyro__vec3_en_float_step(Gyro_types__vec3 v,
                              Gyro__vec3_en_float_out* _out) {
  _out->o[0] = v.v_x;
  _out->o[1] = v.v_y;
  _out->o[2] = v.v_z;
}

void Gyro__float_en_vec3_step(float v[3], Gyro__float_en_vec3_out* _out) {
  
  float v_9;
  float v_8;
  float v_7;
  v_9 = v[2];
  v_8 = v[1];
  v_7 = v[0];
  _out->o.v_x = v_7;
  _out->o.v_y = v_8;
  _out->o.v_z = v_9;;
}

void Gyro__convert_step(Gyro_types__ivec3 raw_xyz, Gyro__convert_out* _out) {
  Gyro_ext__float_of_int_ext_out Gyro_ext__float_of_int_ext_out_st;
  
  float v_11;
  float v_10;
  float v;
  Gyro_ext__float_of_int_ext_step(raw_xyz.iv_z,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v_11 = Gyro_ext__float_of_int_ext_out_st.y;
  Gyro_ext__float_of_int_ext_step(raw_xyz.iv_y,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v_10 = Gyro_ext__float_of_int_ext_out_st.y;
  Gyro_ext__float_of_int_ext_step(raw_xyz.iv_x,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v = Gyro_ext__float_of_int_ext_out_st.y;
  _out->o[0] = v;
  _out->o[1] = v_10;
  _out->o[2] = v_11;;
}

void Gyro__sumfby_reset(Gyro__sumfby_mem* self) {
  self->v = 0.000000;
}

void Gyro__sumfby_step(float x, Gyro__sumfby_out* _out,
                       Gyro__sumfby_mem* self) {
  _out->s = (self->v+x);
  self->v = _out->s;
}

void Gyro__sumfby_vec3_reset(Gyro__sumfby_vec3_mem* self) {
  Gyro__sumfby_reset(&self->sumfby_2);
  Gyro__sumfby_reset(&self->sumfby_1);
  Gyro__sumfby_reset(&self->sumfby);
}

void Gyro__sumfby_vec3_step(Gyro_types__vec3 v, Gyro__sumfby_vec3_out* _out,
                            Gyro__sumfby_vec3_mem* self) {
  Gyro__sumfby_out Gyro__sumfby_out_st;
  
  float v_14;
  float v_13;
  float v_12;
  Gyro__sumfby_step(v.v_z, &Gyro__sumfby_out_st, &self->sumfby_2);
  v_14 = Gyro__sumfby_out_st.s;
  Gyro__sumfby_step(v.v_y, &Gyro__sumfby_out_st, &self->sumfby_1);
  v_13 = Gyro__sumfby_out_st.s;
  Gyro__sumfby_step(v.v_x, &Gyro__sumfby_out_st, &self->sumfby);
  v_12 = Gyro__sumfby_out_st.s;
  _out->o.v_x = v_12;
  _out->o.v_y = v_13;
  _out->o.v_z = v_14;;
}

void Gyro__div_vec3_par_float_step(Gyro_types__vec3 v, float f,
                                   Gyro__div_vec3_par_float_out* _out) {
  
  float v_17;
  float v_16;
  float v_15;
  v_17 = (v.v_z/f);
  v_16 = (v.v_y/f);
  v_15 = (v.v_x/f);
  _out->o.v_x = v_15;
  _out->o.v_y = v_16;
  _out->o.v_z = v_17;;
}

void Gyro__gyro_calibration_automaton_reset(Gyro__gyro_calibration_automaton_mem* self) {
  {
    int i_5;
    for (i_5 = 0; i_5 < 3; ++i_5) {
      Gyro__sumfby_reset(&self->sumfby[i_5]);
    }
  };
  {
    int i_3;
    for (i_3 = 0; i_3 < 3; ++i_3) {
      Gyro__welford_reset(&self->welford[i_3]);
    }
  };
  {
    int i_2;
    for (i_2 = 0; i_2 < 3; ++i_2) {
    }
  };
  {
    int i;
    for (i = 0; i < 3; ++i) {
    }
  };
  self->pnr = false;
  self->ck = Gyro__St_StCalibrating;
  self->gyro_zero_old.v_z = 0.000000;
  self->gyro_zero_old.v_y = 0.000000;
  self->gyro_zero_old.v_x = 0.000000;
}

void Gyro__gyro_calibration_automaton_step(Gyro_types__ivec3 raw_xyz,
                                           int recalibrate_req,
                                           int calibrating_cycles,
                                           float movement_threshold,
                                           Gyro__gyro_calibration_automaton_out* _out,
                                           Gyro__gyro_calibration_automaton_mem* self) {
  Gyro__welford_out Gyro__welford_out_st;
  Gyro__float_en_vec3_out Gyro__float_en_vec3_out_st;
  Gyro__sumfby_out Gyro__sumfby_out_st;
  Gyro__convert_out Gyro__convert_out_st;
  Gyro__threshold_verif_out Gyro__threshold_verif_out_st;
  Gyro_ext__float_of_int_ext_out Gyro_ext__float_of_int_ext_out_st;
  
  int r_St_StCalibrated;
  Gyro__st s_St_StCalibrated;
  int r_St_StCalibrating;
  Gyro__st s_St_StCalibrating;
  int v_34;
  int v_33;
  Gyro_types__vec3 v_32;
  float v_31[3];
  float v_30;
  int v_29;
  int v_28;
  int v_27;
  int v_26;
  int v_25;
  int v_24;
  int v_23;
  int v_22;
  int v_21;
  float v_20[3];
  int v_19;
  Gyro__st v_18;
  int r_2;
  int r_1;
  int valid_threshold_xyz[3];
  int m_n[3];
  float m_M[3];
  float m_S[3];
  int stable;
  int succes;
  int failure;
  int last_cycle;
  int mvt_detected;
  float bias[3];
  float vecteur_acc[3];
  float gyro[3];
  int nr_St_StCalibrated;
  Gyro__st ns_St_StCalibrated;
  int cycles_remaining_St_StCalibrated;
  int cal_complete_St_StCalibrated;
  Gyro_types__vec3 gyro_zero_St_StCalibrated;
  int nr_St_StCalibrating;
  Gyro__st ns_St_StCalibrating;
  int cycles_remaining_St_StCalibrating;
  int cal_complete_St_StCalibrating;
  Gyro_types__vec3 gyro_zero_St_StCalibrating;
  Gyro__st ck_1;
  Gyro__st s;
  Gyro__st ns;
  int r;
  int nr;
  switch (self->ck) {
    case Gyro__St_StCalibrating:
      r_St_StCalibrating = self->pnr;
      s_St_StCalibrating = Gyro__St_StCalibrating;
      s = s_St_StCalibrating;
      r = r_St_StCalibrating;
      break;
    case Gyro__St_StCalibrated:
      if (recalibrate_req) {
        r_St_StCalibrated = true;
        s_St_StCalibrated = Gyro__St_StCalibrating;
      } else {
        r_St_StCalibrated = self->pnr;
        s_St_StCalibrated = Gyro__St_StCalibrated;
      };
      s = s_St_StCalibrated;
      r = r_St_StCalibrated;
      break;
    default:
      break;
  };
  ck_1 = s;
  switch (ck_1) {
    case Gyro__St_StCalibrating:
      v_27 = (movement_threshold>0.000000);
      Gyro__convert_step(raw_xyz, &Gyro__convert_out_st);
      {
        int _1;
        for (_1 = 0; _1 < 3; ++_1) {
          gyro[_1] = Gyro__convert_out_st.o[_1];
        }
      };
      r_1 = r;
      r_2 = r;
      if (r_2) {
        {
          int i_5;
          for (i_5 = 0; i_5 < 3; ++i_5) {
            Gyro__sumfby_reset(&self->sumfby[i_5]);
          }
        };
      };
      {
        int i_5;
        for (i_5 = 0; i_5 < 3; ++i_5) {
          Gyro__sumfby_step(gyro[i_5], &Gyro__sumfby_out_st,
                            &self->sumfby[i_5]);
          vecteur_acc[i_5] = Gyro__sumfby_out_st.s;
        }
      };
      {
        int i_4;
        for (i_4 = 0; i_4 < 3; ++i_4) {
          v_20[i_4] = movement_threshold;
        }
      };
      if (r_1) {
        {
          int i_3;
          for (i_3 = 0; i_3 < 3; ++i_3) {
            Gyro__welford_reset(&self->welford[i_3]);
          }
        };
      };
      {
        int i_3;
        for (i_3 = 0; i_3 < 3; ++i_3) {
          Gyro__welford_step(gyro[i_3], &Gyro__welford_out_st,
                             &self->welford[i_3]);
          m_n[i_3] = Gyro__welford_out_st.m_n;
          m_M[i_3] = Gyro__welford_out_st.m_M;
          m_S[i_3] = Gyro__welford_out_st.m_S;
        }
      };
      {
        int i_2;
        for (i_2 = 0; i_2 < 3; ++i_2) {
          Gyro__threshold_verif_step(m_S[i_2], v_20[i_2],
                                     &Gyro__threshold_verif_out_st);
          valid_threshold_xyz[i_2] = Gyro__threshold_verif_out_st.b;
        }
      };
      v_33 = m_n[0];
      v_34 = (calibrating_cycles-v_33);
      v_29 = m_n[0];
      v_25 = m_n[0];
      Gyro_ext__float_of_int_ext_step(v_29,
                                      &Gyro_ext__float_of_int_ext_out_st);
      v_30 = Gyro_ext__float_of_int_ext_out_st.y;
      last_cycle = (v_25>=calibrating_cycles);
      v_24 = valid_threshold_xyz[2];
      v_22 = valid_threshold_xyz[1];
      v_21 = valid_threshold_xyz[0];
      v_23 = (v_21&&v_22);
      stable = (v_23&&v_24);
      v_26 = !(stable);
      mvt_detected = (v_26&&v_27);
      failure = (last_cycle&&mvt_detected);
      if (failure) {
        cycles_remaining_St_StCalibrating = calibrating_cycles;
      } else {
        cycles_remaining_St_StCalibrating = v_34;
      };
      v_28 = !(mvt_detected);
      succes = (last_cycle&&v_28);
      cal_complete_St_StCalibrating = succes;
      if (failure) {
        v_19 = true;
      } else {
        v_19 = false;
      };
      if (succes) {
        nr_St_StCalibrating = true;
      } else {
        nr_St_StCalibrating = v_19;
      };
      if (failure) {
        v_18 = Gyro__St_StCalibrating;
      } else {
        v_18 = Gyro__St_StCalibrating;
      };
      if (succes) {
        ns_St_StCalibrating = Gyro__St_StCalibrated;
      } else {
        ns_St_StCalibrating = v_18;
      };
      _out->cal_complete = cal_complete_St_StCalibrating;
      _out->cycles_remaining = cycles_remaining_St_StCalibrating;
      ns = ns_St_StCalibrating;
      nr = nr_St_StCalibrating;
      {
        int i_1;
        for (i_1 = 0; i_1 < 3; ++i_1) {
          v_31[i_1] = v_30;
        }
      };
      {
        int i;
        for (i = 0; i < 3; ++i) {
          bias[i] = (vecteur_acc[i]/v_31[i]);
        }
      };
      Gyro__float_en_vec3_step(bias, &Gyro__float_en_vec3_out_st);
      v_32 = Gyro__float_en_vec3_out_st.o;
      if (succes) {
        gyro_zero_St_StCalibrating = v_32;
      } else {
        gyro_zero_St_StCalibrating = self->gyro_zero_old;
      };
      _out->gyro_zero = gyro_zero_St_StCalibrating;
      break;
    case Gyro__St_StCalibrated:
      cycles_remaining_St_StCalibrated = 0;
      cal_complete_St_StCalibrated = true;
      nr_St_StCalibrated = false;
      ns_St_StCalibrated = Gyro__St_StCalibrated;
      gyro_zero_St_StCalibrated = self->gyro_zero_old;
      _out->cal_complete = cal_complete_St_StCalibrated;
      _out->cycles_remaining = cycles_remaining_St_StCalibrated;
      ns = ns_St_StCalibrated;
      nr = nr_St_StCalibrated;
      _out->gyro_zero = gyro_zero_St_StCalibrated;
      break;
    default:
      break;
  };
  self->pnr = nr;
  self->ck = ns;
  self->gyro_zero_old = _out->gyro_zero;;
}

void Gyro__downsample_and_clock_step(Gyro_types__vec3 aligned_lsb,
                                     float gyro_scale,
                                     int downsample_filter_enabled,
                                     float lpf2_k, int active_pid_loop_denom,
                                     Gyro__downsample_and_clock_out* _out) {
  _out->pid_ready = false;
  _out->filter_ready = false;
  _out->pid_update_counter = 1;
  _out->sample_count = 0;
  _out->sample_sum.v_z = 0.000000;
  _out->sample_sum.v_y = 0.000000;
  _out->sample_sum.v_x = 0.000000;
  _out->downsampled_dps.v_z = 0.000000;
  _out->downsampled_dps.v_y = 0.000000;
  _out->downsampled_dps.v_x = 0.000000;
  _out->gyro_adc.v_z = 0.000000;
  _out->gyro_adc.v_y = 0.000000;
  _out->gyro_adc.v_x = 0.000000;
}

void Gyro__task_gyro_sample_reset(Gyro__task_gyro_sample_mem* self) {
  self->prev_time_us = 0;
}

void Gyro__task_gyro_sample_step(int current_time_us,
                                 Gyro_types__gyro_config cfg,
                                 Gyro_types__gyro_inputs inp,
                                 Gyro__task_gyro_sample_out* _out,
                                 Gyro__task_gyro_sample_mem* self) {
  _out->out.gyro_adc = Gyro_types__zero_vec3;
  _out->out.downsampled_dps = Gyro_types__zero_vec3;
  _out->out.sample_sum = Gyro_types__zero_vec3;
  _out->out.sample_count = 0;
  _out->out.gyro_zero = Gyro_types__zero_vec3;
  _out->out.cycles_remaining = cfg.calibrating_cycles;
  _out->out.calibration_complete = false;
  _out->out.pid_update_counter = 1;
  _out->out.filter_ready = false;
  _out->out.pid_ready = false;
  self->prev_time_us = current_time_us;
}

