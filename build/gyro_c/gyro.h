/* --- Generated the 11/12/2026 at 6:11 --- */
/* --- heptagon compiler, version 1.05.00 (compiled wed. dec. 9 15:54:50 CET 2026) --- */
/* --- Command line: /home/lubin/.opam/default/bin/heptc -I /home/lubin/Documents/03_task_gyro/build -I /home/lubin/Documents/03_task_gyro/heptagon -target c /home/lubin/Documents/03_task_gyro/heptagon/gyro.ept --- */

#ifndef GYRO_H
#define GYRO_H

#include "gyro_types.h"
#include "gyro_ext.h"
#include "gyro_types.h"
typedef struct Gyro__vec3_en_float_out {
  float o[3];
} Gyro__vec3_en_float_out;

void Gyro__vec3_en_float_step(Gyro_types__vec3 v,
                              Gyro__vec3_en_float_out* _out);

typedef struct Gyro__float_en_vec3_out {
  Gyro_types__vec3 o;
} Gyro__float_en_vec3_out;

void Gyro__float_en_vec3_step(float v[3], Gyro__float_en_vec3_out* _out);

typedef struct Gyro__convert_out {
  float o[3];
} Gyro__convert_out;

void Gyro__convert_step(Gyro_types__ivec3 raw_xyz, Gyro__convert_out* _out);

typedef struct Gyro__ivec_to_int_out {
  int o[3];
} Gyro__ivec_to_int_out;

void Gyro__ivec_to_int_step(Gyro_types__ivec3 raw_xyz,
                            Gyro__ivec_to_int_out* _out);

typedef struct Gyro__at_least_one_out {
  int y;
} Gyro__at_least_one_out;

void Gyro__at_least_one_step(int n, Gyro__at_least_one_out* _out);

typedef struct Gyro__pt1_vec3_out {
  Gyro_types__vec3 y;
} Gyro__pt1_vec3_out;

void Gyro__pt1_vec3_step(Gyro_types__vec3 prev, Gyro_types__vec3 x, float k,
                         Gyro__pt1_vec3_out* _out);

typedef struct Gyro__vec3_add_out {
  Gyro_types__vec3 y;
} Gyro__vec3_add_out;

void Gyro__vec3_add_step(Gyro_types__vec3 a, Gyro_types__vec3 b,
                         Gyro__vec3_add_out* _out);

typedef struct Gyro__vec3_div_out {
  Gyro_types__vec3 y;
} Gyro__vec3_div_out;

void Gyro__vec3_div_step(Gyro_types__vec3 a, float k,
                         Gyro__vec3_div_out* _out);

typedef struct Gyro__vec3_scale_out {
  Gyro_types__vec3 y;
} Gyro__vec3_scale_out;

void Gyro__vec3_scale_step(Gyro_types__vec3 a, float k,
                           Gyro__vec3_scale_out* _out);

typedef struct Gyro__slew_un_axe_mem {
  int raw_prec;
} Gyro__slew_un_axe_mem;

typedef struct Gyro__slew_un_axe_out {
  int raw_accepted;
} Gyro__slew_un_axe_out;

void Gyro__slew_un_axe_reset(Gyro__slew_un_axe_mem* self);

void Gyro__slew_un_axe_step(int raw, int enabled,
                            Gyro__slew_un_axe_out* _out,
                            Gyro__slew_un_axe_mem* self);

typedef struct Gyro__slew_limiter_mem {
  Gyro__slew_un_axe_mem slew_un_axe[3];
} Gyro__slew_limiter_mem;

typedef struct Gyro__slew_limiter_out {
  int raw_slewed[3];
} Gyro__slew_limiter_out;

void Gyro__slew_limiter_reset(Gyro__slew_limiter_mem* self);

void Gyro__slew_limiter_step(int raw_converted[3], int b,
                             Gyro__slew_limiter_out* _out,
                             Gyro__slew_limiter_mem* self);

typedef struct Gyro__float_of_int_vect_out {
  float rococo[3];
} Gyro__float_of_int_vect_out;

void Gyro__float_of_int_vect_step(int v[3], Gyro__float_of_int_vect_out* _out);

typedef struct Gyro__vecteur_sans_biais_out {
  float v_corrected[3];
} Gyro__vecteur_sans_biais_out;

void Gyro__vecteur_sans_biais_step(int raw_filtre[3], Gyro_types__vec3 biais,
                                   Gyro__vecteur_sans_biais_out* _out);

typedef struct Gyro__align_out {
  float vec_f_corrige_aligne[3];
} Gyro__align_out;

void Gyro__align_step(float v[3], int gyro_align, Gyro__align_out* _out);

typedef struct Gyro__slew_and_align_mem {
  Gyro__slew_limiter_mem slew_limiter;
} Gyro__slew_and_align_mem;

typedef struct Gyro__slew_and_align_out {
  Gyro_types__vec3 aligned_lsb;
} Gyro__slew_and_align_out;

void Gyro__slew_and_align_reset(Gyro__slew_and_align_mem* self);

void Gyro__slew_and_align_step(Gyro_types__ivec3 raw_xyz,
                               Gyro_types__vec3 gyro_zero,
                               int slew_limiter_enabled, int gyro_align,
                               Gyro__slew_and_align_out* _out,
                               Gyro__slew_and_align_mem* self);

typedef struct Gyro__nb_mesures_mem {
  int mem_m_n;
} Gyro__nb_mesures_mem;

typedef struct Gyro__nb_mesures_out {
  int m_n;
} Gyro__nb_mesures_out;

void Gyro__nb_mesures_reset(Gyro__nb_mesures_mem* self);

void Gyro__nb_mesures_step(Gyro__nb_mesures_out* _out,
                           Gyro__nb_mesures_mem* self);

typedef struct Gyro__running_mean_out {
  float mean_new;
} Gyro__running_mean_out;

void Gyro__running_mean_step(float x, int n, float mean_old,
                             Gyro__running_mean_out* _out);

typedef struct Gyro__welford_mem {
  float mean_old;
  float s_old;
  Gyro__nb_mesures_mem nb_mesures;
} Gyro__welford_mem;

typedef struct Gyro__welford_out {
  int m_n;
  float m_M;
  float m_S;
} Gyro__welford_out;

void Gyro__welford_reset(Gyro__welford_mem* self);

void Gyro__welford_step(float x, Gyro__welford_out* _out,
                        Gyro__welford_mem* self);

typedef struct Gyro__threshold_verif_out {
  int b;
} Gyro__threshold_verif_out;

void Gyro__threshold_verif_step(float x, float movement_threshold,
                                Gyro__threshold_verif_out* _out);

typedef struct Gyro__sumfby_mem {
  float v;
} Gyro__sumfby_mem;

typedef struct Gyro__sumfby_out {
  float s;
} Gyro__sumfby_out;

void Gyro__sumfby_reset(Gyro__sumfby_mem* self);

void Gyro__sumfby_step(float x, Gyro__sumfby_out* _out,
                       Gyro__sumfby_mem* self);

typedef struct Gyro__sumfby_vec3_mem {
  Gyro__sumfby_mem sumfby;
  Gyro__sumfby_mem sumfby_1;
  Gyro__sumfby_mem sumfby_2;
} Gyro__sumfby_vec3_mem;

typedef struct Gyro__sumfby_vec3_out {
  Gyro_types__vec3 o;
} Gyro__sumfby_vec3_out;

void Gyro__sumfby_vec3_reset(Gyro__sumfby_vec3_mem* self);

void Gyro__sumfby_vec3_step(Gyro_types__vec3 v, Gyro__sumfby_vec3_out* _out,
                            Gyro__sumfby_vec3_mem* self);

typedef struct Gyro__div_vec3_par_float_out {
  Gyro_types__vec3 o;
} Gyro__div_vec3_par_float_out;

void Gyro__div_vec3_par_float_step(Gyro_types__vec3 v, float f,
                                   Gyro__div_vec3_par_float_out* _out);

typedef struct Gyro__gyro_calibration_automaton_mem {
  Gyro__st ck;
  int pnr;
  Gyro_types__vec3 gyro_zero_old;
  Gyro__welford_mem welford[3];
  Gyro__sumfby_mem sumfby[3];
} Gyro__gyro_calibration_automaton_mem;

typedef struct Gyro__gyro_calibration_automaton_out {
  Gyro_types__vec3 gyro_zero;
  int cal_complete;
  int cycles_remaining;
} Gyro__gyro_calibration_automaton_out;

void Gyro__gyro_calibration_automaton_reset(Gyro__gyro_calibration_automaton_mem* self);

void Gyro__gyro_calibration_automaton_step(Gyro_types__ivec3 raw_xyz,
                                           int recalibrate_req,
                                           int calibrating_cycles,
                                           float movement_threshold,
                                           Gyro__gyro_calibration_automaton_out* _out,
                                           Gyro__gyro_calibration_automaton_mem* self);

typedef struct Gyro__downsample_and_clock_mem {
  int prev_counter;
  int was_filter_ready;
  Gyro_types__vec3 prev_lpf;
  Gyro_types__vec3 prev_sum;
  int prev_count;
  Gyro_types__vec3 prev_down;
} Gyro__downsample_and_clock_mem;

typedef struct Gyro__downsample_and_clock_out {
  Gyro_types__vec3 gyro_adc;
  Gyro_types__vec3 downsampled_dps;
  Gyro_types__vec3 sample_sum;
  int sample_count;
  int pid_update_counter;
  int filter_ready;
  int pid_ready;
} Gyro__downsample_and_clock_out;

void Gyro__downsample_and_clock_reset(Gyro__downsample_and_clock_mem* self);

void Gyro__downsample_and_clock_step(Gyro_types__vec3 aligned_lsb,
                                     float gyro_scale,
                                     int downsample_filter_enabled,
                                     float lpf2_k, int active_pid_loop_denom,
                                     Gyro__downsample_and_clock_out* _out,
                                     Gyro__downsample_and_clock_mem* self);

typedef struct Gyro__task_gyro_sample_mem {
  int v_138;
  int v_137;
  int v_136;
  Gyro_types__vec3 v_135;
  Gyro_types__vec3 v_134;
  int prev_time_us;
  Gyro__downsample_and_clock_mem downsample_and_clock;
  Gyro__slew_and_align_mem slew_and_align;
  Gyro__gyro_calibration_automaton_mem gyro_calibration_automaton;
} Gyro__task_gyro_sample_mem;

typedef struct Gyro__task_gyro_sample_out {
  Gyro_types__gyro_outputs out;
} Gyro__task_gyro_sample_out;

void Gyro__task_gyro_sample_reset(Gyro__task_gyro_sample_mem* self);

void Gyro__task_gyro_sample_step(int current_time_us,
                                 Gyro_types__gyro_config cfg,
                                 Gyro_types__gyro_inputs inp,
                                 Gyro__task_gyro_sample_out* _out,
                                 Gyro__task_gyro_sample_mem* self);

#endif // GYRO_H
