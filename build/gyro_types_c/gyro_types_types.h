/* --- Generated the 10/12/2026 at 15:16 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. sep. 15 10:34:12 CET 2025) --- */
/* --- Command line: /home/poopy/.opam/heptagon-4.13/bin/heptc -I /media/sf_SystemesAvances/projets/03_task_gyro/build -I /media/sf_SystemesAvances/projets/03_task_gyro/heptagon -target c /media/sf_SystemesAvances/projets/03_task_gyro/heptagon/gyro_types.ept --- */

#ifndef GYRO_TYPES_TYPES_H
#define GYRO_TYPES_TYPES_H

#include "stdbool.h"
#include "assert.h"
#include "pervasives.h"
typedef struct Gyro_types__ivec3 {
  int iv_x;
  int iv_y;
  int iv_z;
} Gyro_types__ivec3;

typedef struct Gyro_types__vec3 {
  float v_x;
  float v_y;
  float v_z;
} Gyro_types__vec3;

typedef struct Gyro_types__gyro_config {
  float gyro_scale;
  int slew_limiter_enabled;
  int gyro_align;
  int calibrating_cycles;
  float movement_threshold;
  int downsample_filter_enabled;
  float lpf2_k;
  int active_pid_loop_denom;
} Gyro_types__gyro_config;

typedef struct Gyro_types__gyro_inputs {
  int data_ready;
  Gyro_types__ivec3 raw_xyz;
  int recalibrate_req;
} Gyro_types__gyro_inputs;

typedef struct Gyro_types__gyro_outputs {
  Gyro_types__vec3 gyro_adc;
  Gyro_types__vec3 downsampled_dps;
  Gyro_types__vec3 sample_sum;
  int sample_count;
  Gyro_types__vec3 gyro_zero;
  int cycles_remaining;
  int calibration_complete;
  int pid_update_counter;
  int filter_ready;
  int pid_ready;
} Gyro_types__gyro_outputs;

static const int Gyro_types__slew_limit_lsb = 16384;

static const int Gyro_types__align_default = 0;

static const int Gyro_types__align_cw0 = 1;

static const int Gyro_types__align_cw90 = 2;

static const int Gyro_types__align_cw180 = 3;

static const int Gyro_types__align_cw270 = 4;

static const int Gyro_types__align_cw0_flip = 5;

static const int Gyro_types__align_cw90_flip = 6;

static const int Gyro_types__align_cw180_flip = 7;

static const int Gyro_types__align_cw270_flip = 8;

static const Gyro_types__ivec3 Gyro_types__zero_ivec3 = {0, 0, 0};

static const Gyro_types__vec3 Gyro_types__zero_vec3 = {0.000000, 0.000000,
                                                       0.000000};

#endif // GYRO_TYPES_TYPES_H
