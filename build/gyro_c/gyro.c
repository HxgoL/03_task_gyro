/* --- Generated the 10/12/2026 at 15:16 --- */
/* --- heptagon compiler, version 1.05.00 (compiled mon. sep. 15 10:34:12 CET 2025) --- */
/* --- Command line: /home/poopy/.opam/heptagon-4.13/bin/heptc -I /media/sf_SystemesAvances/projets/03_task_gyro/build -I /media/sf_SystemesAvances/projets/03_task_gyro/heptagon -target c /media/sf_SystemesAvances/projets/03_task_gyro/heptagon/gyro.ept --- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "gyro.h"

void Gyro__vec3_en_float_step(Gyro_types__vec3 v,
                              Gyro__vec3_en_float_out* _out) {
  _out->o[0] = v.v_x;
  _out->o[1] = v.v_y;
  _out->o[2] = v.v_z;
}

void Gyro__float_en_vec3_step(float v[3], Gyro__float_en_vec3_out* _out) {
  
  float v_7;
  float v_6;
  float v_5;
  v_7 = v[2];
  v_6 = v[1];
  v_5 = v[0];
  _out->o.v_x = v_5;
  _out->o.v_y = v_6;
  _out->o.v_z = v_7;;
}

void Gyro__convert_step(Gyro_types__ivec3 raw_xyz, Gyro__convert_out* _out) {
  Gyro_ext__float_of_int_ext_out Gyro_ext__float_of_int_ext_out_st;
  
  float v_9;
  float v_8;
  float v;
  Gyro_ext__float_of_int_ext_step(raw_xyz.iv_z,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v_9 = Gyro_ext__float_of_int_ext_out_st.y;
  Gyro_ext__float_of_int_ext_step(raw_xyz.iv_y,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v_8 = Gyro_ext__float_of_int_ext_out_st.y;
  Gyro_ext__float_of_int_ext_step(raw_xyz.iv_x,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v = Gyro_ext__float_of_int_ext_out_st.y;
  _out->o[0] = v;
  _out->o[1] = v_8;
  _out->o[2] = v_9;;
}

void Gyro__ivec_to_int_step(Gyro_types__ivec3 raw_xyz,
                            Gyro__ivec_to_int_out* _out) {
  _out->o[0] = raw_xyz.iv_x;
  _out->o[1] = raw_xyz.iv_y;
  _out->o[2] = raw_xyz.iv_z;
}

void Gyro__slew_un_axe_reset(Gyro__slew_un_axe_mem* self) {
  self->raw_prec = 0;
}

void Gyro__slew_un_axe_step(int raw, int enabled,
                            Gyro__slew_un_axe_out* _out,
                            Gyro__slew_un_axe_mem* self) {
  Gyro_ext__abs_int_out Gyro_ext__abs_int_out_st;
  
  int v_10;
  int v;
  int lim;
  int delta;
  int cond;
  v = (raw-self->raw_prec);
  Gyro_ext__abs_int_step(v, &Gyro_ext__abs_int_out_st);
  delta = Gyro_ext__abs_int_out_st.y;
  lim = 16384;
  cond = (lim<delta);
  v_10 = (enabled&&cond);
  if (v_10) {
    _out->raw_accepted = self->raw_prec;
  } else {
    _out->raw_accepted = raw;
  };
  self->raw_prec = _out->raw_accepted;;
}

void Gyro__slew_limiter_reset(Gyro__slew_limiter_mem* self) {
  {
    int i;
    for (i = 0; i < 3; ++i) {
      Gyro__slew_un_axe_reset(&self->slew_un_axe[i]);
    }
  };
}

void Gyro__slew_limiter_step(int raw_converted[3], int b,
                             Gyro__slew_limiter_out* _out,
                             Gyro__slew_limiter_mem* self) {
  Gyro__slew_un_axe_out Gyro__slew_un_axe_out_st;
  
  int v[3];
  {
    int i_9;
    for (i_9 = 0; i_9 < 3; ++i_9) {
      v[i_9] = b;
    }
  };
  {
    int i;
    for (i = 0; i < 3; ++i) {
      Gyro__slew_un_axe_step(raw_converted[i], v[i],
                             &Gyro__slew_un_axe_out_st, &self->slew_un_axe[i]);
      _out->raw_slewed[i] = Gyro__slew_un_axe_out_st.raw_accepted;
    }
  };;
}

void Gyro__float_of_int_vect_step(int v[3], Gyro__float_of_int_vect_out* _out) {
  Gyro_ext__float_of_int_ext_out Gyro_ext__float_of_int_ext_out_st;
  
  float v_16;
  int v_15;
  float v_14;
  int v_13;
  float v_12;
  int v_11;
  v_15 = v[2];
  Gyro_ext__float_of_int_ext_step(v_15, &Gyro_ext__float_of_int_ext_out_st);
  v_16 = Gyro_ext__float_of_int_ext_out_st.y;
  v_13 = v[1];
  v_11 = v[0];
  Gyro_ext__float_of_int_ext_step(v_13, &Gyro_ext__float_of_int_ext_out_st);
  v_14 = Gyro_ext__float_of_int_ext_out_st.y;
  Gyro_ext__float_of_int_ext_step(v_11, &Gyro_ext__float_of_int_ext_out_st);
  v_12 = Gyro_ext__float_of_int_ext_out_st.y;
  _out->rococo[0] = v_12;
  _out->rococo[1] = v_14;
  _out->rococo[2] = v_16;;
}

void Gyro__vecteur_sans_biais_step(int raw_filtre[3], Gyro_types__vec3 biais,
                                   Gyro__vecteur_sans_biais_out* _out) {
  Gyro__vec3_en_float_out Gyro__vec3_en_float_out_st;
  Gyro__float_of_int_vect_out Gyro__float_of_int_vect_out_st;
  
  float biais_float[3];
  float raw_filtre_f[3];
  Gyro__vec3_en_float_step(biais, &Gyro__vec3_en_float_out_st);
  {
    int _1;
    for (_1 = 0; _1 < 3; ++_1) {
      biais_float[_1] = Gyro__vec3_en_float_out_st.o[_1];
    }
  };
  Gyro__float_of_int_vect_step(raw_filtre, &Gyro__float_of_int_vect_out_st);
  {
    int _2;
    for (_2 = 0; _2 < 3; ++_2) {
      raw_filtre_f[_2] = Gyro__float_of_int_vect_out_st.rococo[_2];
    }
  };
  {
    int i;
    for (i = 0; i < 3; ++i) {
      _out->v_corrected[i] = (raw_filtre_f[i]-biais_float[i]);
    }
  };;
}

void Gyro__align_step(float v[3], int gyro_align, Gyro__align_out* _out) {
  
  float v_75[3];
  float v_74[3];
  float v_73[3];
  float v_72[3];
  float v_71[3];
  float v_70[3];
  float v_69[3];
  float v_68[3];
  float v_67;
  float v_66;
  float v_65;
  float v_64;
  float v_63;
  float v_62;
  int v_61;
  float v_60[3];
  float v_59;
  float v_58;
  float v_57;
  float v_56;
  float v_55;
  int v_54;
  float v_53[3];
  float v_52;
  float v_51;
  float v_50;
  float v_49;
  int v_48;
  float v_47[3];
  float v_46;
  float v_45;
  float v_44;
  float v_43;
  float v_42;
  int v_41;
  float v_40[3];
  float v_39;
  float v_38;
  float v_37;
  float v_36;
  int v_35;
  float v_34[3];
  float v_33;
  float v_32;
  float v_31;
  float v_30;
  float v_29;
  int v_28;
  float v_27[3];
  float v_26;
  float v_25;
  float v_24;
  float v_23;
  int v_22;
  float v_21[3];
  float v_20;
  float v_19;
  float v_18;
  int v_17;
  v_66 = v[2];
  v_67 = (0.000000-v_66);
  v_64 = v[0];
  v_65 = (0.000000-v_64);
  v_62 = v[1];
  v_63 = (0.000000-v_62);
  v_61 = (gyro_align==Gyro_types__align_cw270_flip);
  v_58 = v[2];
  v_59 = (0.000000-v_58);
  v_56 = v[1];
  v_57 = (0.000000-v_56);
  v_55 = v[0];
  v_54 = (gyro_align==Gyro_types__align_cw180_flip);
  v_51 = v[2];
  v_52 = (0.000000-v_51);
  v_50 = v[0];
  v_49 = v[1];
  v_48 = (gyro_align==Gyro_types__align_cw90_flip);
  v_45 = v[2];
  v_46 = (0.000000-v_45);
  v_44 = v[1];
  v_42 = v[0];
  v_43 = (0.000000-v_42);
  v_41 = (gyro_align==Gyro_types__align_cw0_flip);
  v_39 = v[2];
  v_38 = v[0];
  v_36 = v[1];
  v_37 = (0.000000-v_36);
  v_35 = (gyro_align==Gyro_types__align_cw270);
  v_33 = v[2];
  v_31 = v[1];
  v_32 = (0.000000-v_31);
  v_29 = v[0];
  v_30 = (0.000000-v_29);
  v_28 = (gyro_align==Gyro_types__align_cw180);
  v_26 = v[2];
  v_24 = v[0];
  v_25 = (0.000000-v_24);
  v_23 = v[1];
  v_22 = (gyro_align==Gyro_types__align_cw90);
  v_20 = v[2];
  v_19 = v[1];
  v_18 = v[0];
  v_17 = (gyro_align==Gyro_types__align_cw0);
  v_68[0] = v_63;
  v_68[1] = v_65;
  v_68[2] = v_67;
  if (v_61) {
    {
      int _3;
      for (_3 = 0; _3 < 3; ++_3) {
        v_69[_3] = v_68[_3];
      }
    };
  } else {
    {
      int _4;
      for (_4 = 0; _4 < 3; ++_4) {
        v_69[_4] = v[_4];
      }
    };
  };
  v_60[0] = v_55;
  v_60[1] = v_57;
  v_60[2] = v_59;
  if (v_54) {
    {
      int _5;
      for (_5 = 0; _5 < 3; ++_5) {
        v_70[_5] = v_60[_5];
      }
    };
  } else {
    {
      int _6;
      for (_6 = 0; _6 < 3; ++_6) {
        v_70[_6] = v_69[_6];
      }
    };
  };
  v_53[0] = v_49;
  v_53[1] = v_50;
  v_53[2] = v_52;
  if (v_48) {
    {
      int _7;
      for (_7 = 0; _7 < 3; ++_7) {
        v_71[_7] = v_53[_7];
      }
    };
  } else {
    {
      int _8;
      for (_8 = 0; _8 < 3; ++_8) {
        v_71[_8] = v_70[_8];
      }
    };
  };
  v_47[0] = v_43;
  v_47[1] = v_44;
  v_47[2] = v_46;
  if (v_41) {
    {
      int _9;
      for (_9 = 0; _9 < 3; ++_9) {
        v_72[_9] = v_47[_9];
      }
    };
  } else {
    {
      int _10;
      for (_10 = 0; _10 < 3; ++_10) {
        v_72[_10] = v_71[_10];
      }
    };
  };
  v_40[0] = v_37;
  v_40[1] = v_38;
  v_40[2] = v_39;
  if (v_35) {
    {
      int _11;
      for (_11 = 0; _11 < 3; ++_11) {
        v_73[_11] = v_40[_11];
      }
    };
  } else {
    {
      int _12;
      for (_12 = 0; _12 < 3; ++_12) {
        v_73[_12] = v_72[_12];
      }
    };
  };
  v_34[0] = v_30;
  v_34[1] = v_32;
  v_34[2] = v_33;
  if (v_28) {
    {
      int _13;
      for (_13 = 0; _13 < 3; ++_13) {
        v_74[_13] = v_34[_13];
      }
    };
  } else {
    {
      int _14;
      for (_14 = 0; _14 < 3; ++_14) {
        v_74[_14] = v_73[_14];
      }
    };
  };
  v_27[0] = v_23;
  v_27[1] = v_25;
  v_27[2] = v_26;
  if (v_22) {
    {
      int _15;
      for (_15 = 0; _15 < 3; ++_15) {
        v_75[_15] = v_27[_15];
      }
    };
  } else {
    {
      int _16;
      for (_16 = 0; _16 < 3; ++_16) {
        v_75[_16] = v_74[_16];
      }
    };
  };
  v_21[0] = v_18;
  v_21[1] = v_19;
  v_21[2] = v_20;
  if (v_17) {
    {
      int _17;
      for (_17 = 0; _17 < 3; ++_17) {
        _out->vec_f_corrige_aligne[_17] = v_21[_17];
      }
    };
  } else {
    {
      int _18;
      for (_18 = 0; _18 < 3; ++_18) {
        _out->vec_f_corrige_aligne[_18] = v_75[_18];
      }
    };
  };;
}

void Gyro__slew_and_align_reset(Gyro__slew_and_align_mem* self) {
  Gyro__slew_limiter_reset(&self->slew_limiter);
}

void Gyro__slew_and_align_step(Gyro_types__ivec3 raw_xyz,
                               Gyro_types__vec3 gyro_zero,
                               int slew_limiter_enabled, int gyro_align,
                               Gyro__slew_and_align_out* _out,
                               Gyro__slew_and_align_mem* self) {
  Gyro__float_en_vec3_out Gyro__float_en_vec3_out_st;
  Gyro__vecteur_sans_biais_out Gyro__vecteur_sans_biais_out_st;
  Gyro__align_out Gyro__align_out_st;
  Gyro__ivec_to_int_out Gyro__ivec_to_int_out_st;
  Gyro__slew_limiter_out Gyro__slew_limiter_out_st;
  
  int raw_converted[3];
  int raw_slew[3];
  float vecteur_aligne[3];
  float vecteur_corrige[3];
  Gyro__ivec_to_int_step(raw_xyz, &Gyro__ivec_to_int_out_st);
  {
    int _19;
    for (_19 = 0; _19 < 3; ++_19) {
      raw_converted[_19] = Gyro__ivec_to_int_out_st.o[_19];
    }
  };
  Gyro__slew_limiter_step(raw_converted, slew_limiter_enabled,
                          &Gyro__slew_limiter_out_st, &self->slew_limiter);
  {
    int _20;
    for (_20 = 0; _20 < 3; ++_20) {
      raw_slew[_20] = Gyro__slew_limiter_out_st.raw_slewed[_20];
    }
  };
  Gyro__vecteur_sans_biais_step(raw_slew, gyro_zero,
                                &Gyro__vecteur_sans_biais_out_st);
  {
    int _21;
    for (_21 = 0; _21 < 3; ++_21) {
      vecteur_corrige[_21] = Gyro__vecteur_sans_biais_out_st.v_corrected[_21];
    }
  };
  Gyro__align_step(vecteur_corrige, gyro_align, &Gyro__align_out_st);
  {
    int _22;
    for (_22 = 0; _22 < 3; ++_22) {
      vecteur_aligne[_22] = Gyro__align_out_st.vec_f_corrige_aligne[_22];
    }
  };
  Gyro__float_en_vec3_step(vecteur_aligne, &Gyro__float_en_vec3_out_st);
  _out->aligned_lsb = Gyro__float_en_vec3_out_st.o;;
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
  
  float v_77;
  float v_76;
  float v;
  Gyro_ext__float_of_int_ext_step(n, &Gyro_ext__float_of_int_ext_out_st);
  v_76 = Gyro_ext__float_of_int_ext_out_st.y;
  v = (x-mean_old);
  v_77 = (v/v_76);
  _out->mean_new = (mean_old+v_77);;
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
  
  float v_84;
  float v_83;
  float v_82;
  int v_81;
  int v_80;
  float v_79;
  float v_78;
  float v;
  float s;
  v = (x-self->mean_old);
  Gyro__nb_mesures_step(&Gyro__nb_mesures_out_st, &self->nb_mesures);
  _out->m_n = Gyro__nb_mesures_out_st.m_n;
  v_81 = (_out->m_n-1);
  Gyro_ext__float_of_int_ext_step(v_81, &Gyro_ext__float_of_int_ext_out_st);
  v_82 = Gyro_ext__float_of_int_ext_out_st.y;
  v_80 = (_out->m_n>1);
  Gyro__running_mean_step(x, _out->m_n, self->mean_old,
                          &Gyro__running_mean_out_st);
  _out->m_M = Gyro__running_mean_out_st.mean_new;
  v_78 = (x-_out->m_M);
  v_79 = (v*v_78);
  s = (self->s_old+v_79);
  v_83 = (s/v_82);
  Gyro_ext__sqrt_f_step(v_83, &Gyro_ext__sqrt_f_out_st);
  v_84 = Gyro_ext__sqrt_f_out_st.y;
  if (v_80) {
    _out->m_S = v_84;
  } else {
    _out->m_S = 0.000000;
  };
  self->s_old = s;
  self->mean_old = _out->m_M;;
}

void Gyro__threshold_verif_step(float x, float movement_threshold,
                                Gyro__threshold_verif_out* _out) {
  _out->b = (x<=movement_threshold);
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
  
  float v_87;
  float v_86;
  float v_85;
  Gyro__sumfby_step(v.v_z, &Gyro__sumfby_out_st, &self->sumfby_2);
  v_87 = Gyro__sumfby_out_st.s;
  Gyro__sumfby_step(v.v_y, &Gyro__sumfby_out_st, &self->sumfby_1);
  v_86 = Gyro__sumfby_out_st.s;
  Gyro__sumfby_step(v.v_x, &Gyro__sumfby_out_st, &self->sumfby);
  v_85 = Gyro__sumfby_out_st.s;
  _out->o.v_x = v_85;
  _out->o.v_y = v_86;
  _out->o.v_z = v_87;;
}

void Gyro__div_vec3_par_float_step(Gyro_types__vec3 v, float f,
                                   Gyro__div_vec3_par_float_out* _out) {
  
  float v_90;
  float v_89;
  float v_88;
  v_90 = (v.v_z/f);
  v_89 = (v.v_y/f);
  v_88 = (v.v_x/f);
  _out->o.v_x = v_88;
  _out->o.v_y = v_89;
  _out->o.v_z = v_90;;
}

void Gyro__gyro_calibration_automaton_reset(Gyro__gyro_calibration_automaton_mem* self) {
  {
    int i_8;
    for (i_8 = 0; i_8 < 3; ++i_8) {
      Gyro__sumfby_reset(&self->sumfby[i_8]);
    }
  };
  {
    int i_6;
    for (i_6 = 0; i_6 < 3; ++i_6) {
      Gyro__welford_reset(&self->welford[i_6]);
    }
  };
  {
    int i_5;
    for (i_5 = 0; i_5 < 3; ++i_5) {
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
  int v_107;
  int v_106;
  Gyro_types__vec3 v_105;
  float v_104[3];
  float v_103;
  int v_102;
  int v_101;
  int v_100;
  int v_99;
  int v_98;
  int v_97;
  int v_96;
  int v_95;
  int v_94;
  float v_93[3];
  int v_92;
  Gyro__st v_91;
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
      v_100 = (movement_threshold>0.000000);
      Gyro__convert_step(raw_xyz, &Gyro__convert_out_st);
      {
        int _23;
        for (_23 = 0; _23 < 3; ++_23) {
          gyro[_23] = Gyro__convert_out_st.o[_23];
        }
      };
      r_1 = r;
      r_2 = r;
      if (r_2) {
        {
          int i_8;
          for (i_8 = 0; i_8 < 3; ++i_8) {
            Gyro__sumfby_reset(&self->sumfby[i_8]);
          }
        };
      };
      {
        int i_8;
        for (i_8 = 0; i_8 < 3; ++i_8) {
          Gyro__sumfby_step(gyro[i_8], &Gyro__sumfby_out_st,
                            &self->sumfby[i_8]);
          vecteur_acc[i_8] = Gyro__sumfby_out_st.s;
        }
      };
      {
        int i_7;
        for (i_7 = 0; i_7 < 3; ++i_7) {
          v_93[i_7] = movement_threshold;
        }
      };
      if (r_1) {
        {
          int i_6;
          for (i_6 = 0; i_6 < 3; ++i_6) {
            Gyro__welford_reset(&self->welford[i_6]);
          }
        };
      };
      {
        int i_6;
        for (i_6 = 0; i_6 < 3; ++i_6) {
          Gyro__welford_step(gyro[i_6], &Gyro__welford_out_st,
                             &self->welford[i_6]);
          m_n[i_6] = Gyro__welford_out_st.m_n;
          m_M[i_6] = Gyro__welford_out_st.m_M;
          m_S[i_6] = Gyro__welford_out_st.m_S;
        }
      };
      {
        int i_5;
        for (i_5 = 0; i_5 < 3; ++i_5) {
          Gyro__threshold_verif_step(m_S[i_5], v_93[i_5],
                                     &Gyro__threshold_verif_out_st);
          valid_threshold_xyz[i_5] = Gyro__threshold_verif_out_st.b;
        }
      };
      v_106 = m_n[0];
      v_107 = (calibrating_cycles-v_106);
      v_102 = m_n[0];
      v_98 = m_n[0];
      Gyro_ext__float_of_int_ext_step(v_102,
                                      &Gyro_ext__float_of_int_ext_out_st);
      v_103 = Gyro_ext__float_of_int_ext_out_st.y;
      last_cycle = (v_98>=calibrating_cycles);
      v_97 = valid_threshold_xyz[2];
      v_95 = valid_threshold_xyz[1];
      v_94 = valid_threshold_xyz[0];
      v_96 = (v_94&&v_95);
      stable = (v_96&&v_97);
      v_99 = !(stable);
      mvt_detected = (v_99&&v_100);
      failure = (last_cycle&&mvt_detected);
      if (failure) {
        cycles_remaining_St_StCalibrating = calibrating_cycles;
      } else {
        cycles_remaining_St_StCalibrating = v_107;
      };
      v_101 = !(mvt_detected);
      succes = (last_cycle&&v_101);
      cal_complete_St_StCalibrating = succes;
      if (failure) {
        v_92 = true;
      } else {
        v_92 = false;
      };
      if (succes) {
        nr_St_StCalibrating = true;
      } else {
        nr_St_StCalibrating = v_92;
      };
      if (failure) {
        v_91 = Gyro__St_StCalibrating;
      } else {
        v_91 = Gyro__St_StCalibrating;
      };
      if (succes) {
        ns_St_StCalibrating = Gyro__St_StCalibrated;
      } else {
        ns_St_StCalibrating = v_91;
      };
      _out->cal_complete = cal_complete_St_StCalibrating;
      _out->cycles_remaining = cycles_remaining_St_StCalibrating;
      ns = ns_St_StCalibrating;
      nr = nr_St_StCalibrating;
      {
        int i_4;
        for (i_4 = 0; i_4 < 3; ++i_4) {
          v_104[i_4] = v_103;
        }
      };
      {
        int i;
        for (i = 0; i < 3; ++i) {
          bias[i] = (vecteur_acc[i]/v_104[i]);
        }
      };
      Gyro__float_en_vec3_step(bias, &Gyro__float_en_vec3_out_st);
      v_105 = Gyro__float_en_vec3_out_st.o;
      if (succes) {
        gyro_zero_St_StCalibrating = v_105;
      } else {
        gyro_zero_St_StCalibrating.v_z = 0.000000;
        gyro_zero_St_StCalibrating.v_y = 0.000000;
        gyro_zero_St_StCalibrating.v_x = 0.000000;
      };
      _out->gyro_zero = gyro_zero_St_StCalibrating;
      break;
    case Gyro__St_StCalibrated:
      cycles_remaining_St_StCalibrated = 0;
      cal_complete_St_StCalibrated = true;
      gyro_zero_St_StCalibrated = self->gyro_zero_old;
      nr_St_StCalibrated = false;
      ns_St_StCalibrated = Gyro__St_StCalibrated;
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

void Gyro__conv_LSB_dseconde_step(Gyro_types__vec3 aligned_lsb,
                                  float gyro_scale,
                                  Gyro__conv_LSB_dseconde_out* _out) {
  
  float v_109;
  float v_108;
  float v;
  v_109 = (aligned_lsb.v_z*gyro_scale);
  v_108 = (aligned_lsb.v_y*gyro_scale);
  v = (aligned_lsb.v_x*gyro_scale);
  _out->gyro_adc.v_x = v;
  _out->gyro_adc.v_y = v_108;
  _out->gyro_adc.v_z = v_109;;
}

void Gyro__clock_divider_reset(Gyro__clock_divider_mem* self) {
  self->previous_counter = 0;
}

void Gyro__clock_divider_step(int active_pid_loop_denom,
                              Gyro__clock_divider_out* _out,
                              Gyro__clock_divider_mem* self) {
  
  int v_115;
  int v_114;
  int v_113;
  int v_112;
  int v_111;
  int v_110;
  int v;
  int denom;
  v_112 = (self->previous_counter+1);
  v = (active_pid_loop_denom<1);
  if (v) {
    denom = 1;
  } else {
    denom = active_pid_loop_denom;
  };
  v_115 = (denom/2);
  v_110 = (self->previous_counter%denom);
  v_111 = (v_110==0);
  if (v_111) {
    _out->pid_update_counter = 1;
  } else {
    _out->pid_update_counter = v_112;
  };
  v_114 = (_out->pid_update_counter%denom);
  _out->pid_ready = (v_114==v_115);
  v_113 = (_out->pid_update_counter%denom);
  _out->filter_ready = (v_113==0);
  self->previous_counter = _out->pid_update_counter;;
}

void Gyro__pt1_filter_1d_reset(Gyro__pt1_filter_1d_mem* self) {
  self->coordonees_filtres_old = 0.000000;
}

void Gyro__pt1_filter_1d_step(float coordonees, float coef,
                              Gyro__pt1_filter_1d_out* _out,
                              Gyro__pt1_filter_1d_mem* self) {
  
  float v_116;
  float v;
  v = (coordonees-self->coordonees_filtres_old);
  v_116 = (coef*v);
  _out->coordonees_filtres = (self->coordonees_filtres_old+v_116);
  self->coordonees_filtres_old = _out->coordonees_filtres;;
}

void Gyro__pt1_filter_reset(Gyro__pt1_filter_mem* self) {
  {
    int i;
    for (i = 0; i < 3; ++i) {
      Gyro__pt1_filter_1d_reset(&self->pt1_filter_1d[i]);
    }
  };
}

void Gyro__pt1_filter_step(float gyro_adc_float[3], float lpf2_k,
                           Gyro__pt1_filter_out* _out,
                           Gyro__pt1_filter_mem* self) {
  Gyro__pt1_filter_1d_out Gyro__pt1_filter_1d_out_st;
  
  float v[3];
  {
    int i_3;
    for (i_3 = 0; i_3 < 3; ++i_3) {
      v[i_3] = lpf2_k;
    }
  };
  {
    int i;
    for (i = 0; i < 3; ++i) {
      Gyro__pt1_filter_1d_step(gyro_adc_float[i], v[i],
                               &Gyro__pt1_filter_1d_out_st,
                               &self->pt1_filter_1d[i]);
      _out->downsampled_dps_float[i] = Gyro__pt1_filter_1d_out_st.coordonees_filtres;
    }
  };;
}

void Gyro__somme_reset(Gyro__somme_mem* self) {
  self->v = 0.000000;
}

void Gyro__somme_step(float gyro_adc_float_1D, Gyro__somme_out* _out,
                      Gyro__somme_mem* self) {
  _out->acc_gyro_adc_float_1D = (self->v+gyro_adc_float_1D);
  self->v = _out->acc_gyro_adc_float_1D;
}

void Gyro__boxcar_filter_step(float gyro_adc_float[3], float previous_sum[3],
                              int previous_count, int was_filter_ready,
                              Gyro__boxcar_filter_out* _out) {
  Gyro_ext__float_of_int_ext_out Gyro_ext__float_of_int_ext_out_st;
  
  float v_117[3];
  float v;
  float base_sum[3];
  int base_count;
  if (was_filter_ready) {
    base_count = 0;
  } else {
    base_count = previous_count;
  };
  _out->sample_count = (base_count+1);
  Gyro_ext__float_of_int_ext_step(_out->sample_count,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v = Gyro_ext__float_of_int_ext_out_st.y;
  if (was_filter_ready) {
    base_sum[0] = 0.000000;
    base_sum[1] = 0.000000;
    base_sum[2] = 0.000000;
  } else {
    {
      int _24;
      for (_24 = 0; _24 < 3; ++_24) {
        base_sum[_24] = previous_sum[_24];
      }
    };
  };
  {
    int i_2;
    for (i_2 = 0; i_2 < 3; ++i_2) {
      _out->sample_sum_float[i_2] = (base_sum[i_2]+gyro_adc_float[i_2]);
    }
  };
  {
    int i_1;
    for (i_1 = 0; i_1 < 3; ++i_1) {
      v_117[i_1] = v;
    }
  };
  {
    int i;
    for (i = 0; i < 3; ++i) {
      _out->candidate[i] = (_out->sample_sum_float[i]/v_117[i]);
    }
  };;
}

void Gyro__filter_selection_reset(Gyro__filter_selection_mem* self) {
  Gyro__pt1_filter_reset(&self->pt1_filter);
  self->was_filter_ready = false;
  self->previous_count = 0;
  self->previous_sum[0] = 0.000000;
  self->previous_sum[1] = 0.000000;
  self->previous_sum[2] = 0.000000;
}

void Gyro__filter_selection_step(float gyro_adc_float[3],
                                 int downsample_filter_enabled, float lpf2_k,
                                 int filter_ready,
                                 Gyro__filter_selection_out* _out,
                                 Gyro__filter_selection_mem* self) {
  Gyro__boxcar_filter_out Gyro__boxcar_filter_out_st;
  Gyro__pt1_filter_out Gyro__pt1_filter_out_st;
  
  int sample_count_false;
  float sample_sum_float_false[3];
  float candidate_false[3];
  int sample_count_true;
  float sample_sum_float_true[3];
  float candidate_true[3];
  int ck;
  ck = downsample_filter_enabled;
  if (ck) {
    sample_count_true = 0;
    Gyro__pt1_filter_step(gyro_adc_float, lpf2_k, &Gyro__pt1_filter_out_st,
                          &self->pt1_filter);
    {
      int _25;
      for (_25 = 0; _25 < 3; ++_25) {
        candidate_true[_25] = Gyro__pt1_filter_out_st.downsampled_dps_float[_25];
      }
    };
    {
      int _26;
      for (_26 = 0; _26 < 3; ++_26) {
        _out->candidate[_26] = candidate_true[_26];
      }
    };
    {
      int _27;
      for (_27 = 0; _27 < 3; ++_27) {
        sample_sum_float_true[_27] = _out->candidate[_27];
      }
    };
    {
      int _28;
      for (_28 = 0; _28 < 3; ++_28) {
        _out->sample_sum_float[_28] = sample_sum_float_true[_28];
      }
    };
    _out->sample_count = sample_count_true;
  } else {
    Gyro__boxcar_filter_step(gyro_adc_float, self->previous_sum,
                             self->previous_count, self->was_filter_ready,
                             &Gyro__boxcar_filter_out_st);
    {
      int _29;
      for (_29 = 0; _29 < 3; ++_29) {
        candidate_false[_29] = Gyro__boxcar_filter_out_st.candidate[_29];
      }
    };
    {
      int _30;
      for (_30 = 0; _30 < 3; ++_30) {
        sample_sum_float_false[_30] = Gyro__boxcar_filter_out_st.sample_sum_float[_30];
      }
    };
    sample_count_false = Gyro__boxcar_filter_out_st.sample_count;
    {
      int _31;
      for (_31 = 0; _31 < 3; ++_31) {
        _out->candidate[_31] = candidate_false[_31];
      }
    };
    {
      int _32;
      for (_32 = 0; _32 < 3; ++_32) {
        _out->sample_sum_float[_32] = sample_sum_float_false[_32];
      }
    };
    _out->sample_count = sample_count_false;
  };
  self->was_filter_ready = filter_ready;
  self->previous_count = _out->sample_count;
  {
    int _33;
    for (_33 = 0; _33 < 3; ++_33) {
      self->previous_sum[_33] = _out->sample_sum_float[_33];
    }
  };;
}

void Gyro__downsample_and_clock_reset(Gyro__downsample_and_clock_mem* self) {
  Gyro__clock_divider_reset(&self->clock_divider);
  Gyro__filter_selection_reset(&self->filter_selection);
  self->v_118[0] = 0.000000;
  self->v_118[1] = 0.000000;
  self->v_118[2] = 0.000000;
}

void Gyro__downsample_and_clock_step(Gyro_types__vec3 aligned_lsb,
                                     float gyro_scale,
                                     int downsample_filter_enabled,
                                     float lpf2_k, int active_pid_loop_denom,
                                     Gyro__downsample_and_clock_out* _out,
                                     Gyro__downsample_and_clock_mem* self) {
  Gyro__float_en_vec3_out Gyro__float_en_vec3_out_st;
  Gyro__clock_divider_out Gyro__clock_divider_out_st;
  Gyro__vec3_en_float_out Gyro__vec3_en_float_out_st;
  Gyro__conv_LSB_dseconde_out Gyro__conv_LSB_dseconde_out_st;
  Gyro__filter_selection_out Gyro__filter_selection_out_st;
  
  float gyro_adc_float[3];
  float candidate[3];
  float downsampled_dps_float[3];
  float sample_sum_float[3];
  Gyro__clock_divider_step(active_pid_loop_denom,
                           &Gyro__clock_divider_out_st, &self->clock_divider);
  _out->filter_ready = Gyro__clock_divider_out_st.filter_ready;
  _out->pid_ready = Gyro__clock_divider_out_st.pid_ready;
  _out->pid_update_counter = Gyro__clock_divider_out_st.pid_update_counter;
  Gyro__conv_LSB_dseconde_step(aligned_lsb, gyro_scale,
                               &Gyro__conv_LSB_dseconde_out_st);
  _out->gyro_adc = Gyro__conv_LSB_dseconde_out_st.gyro_adc;
  Gyro__vec3_en_float_step(_out->gyro_adc, &Gyro__vec3_en_float_out_st);
  {
    int _34;
    for (_34 = 0; _34 < 3; ++_34) {
      gyro_adc_float[_34] = Gyro__vec3_en_float_out_st.o[_34];
    }
  };
  Gyro__filter_selection_step(gyro_adc_float, downsample_filter_enabled,
                              lpf2_k, _out->filter_ready,
                              &Gyro__filter_selection_out_st,
                              &self->filter_selection);
  {
    int _35;
    for (_35 = 0; _35 < 3; ++_35) {
      candidate[_35] = Gyro__filter_selection_out_st.candidate[_35];
    }
  };
  {
    int _36;
    for (_36 = 0; _36 < 3; ++_36) {
      sample_sum_float[_36] = Gyro__filter_selection_out_st.sample_sum_float[_36];
    }
  };
  _out->sample_count = Gyro__filter_selection_out_st.sample_count;
  if (_out->filter_ready) {
    {
      int _37;
      for (_37 = 0; _37 < 3; ++_37) {
        downsampled_dps_float[_37] = candidate[_37];
      }
    };
  } else {
    {
      int _38;
      for (_38 = 0; _38 < 3; ++_38) {
        downsampled_dps_float[_38] = self->v_118[_38];
      }
    };
  };
  Gyro__float_en_vec3_step(sample_sum_float, &Gyro__float_en_vec3_out_st);
  _out->sample_sum = Gyro__float_en_vec3_out_st.o;
  Gyro__float_en_vec3_step(downsampled_dps_float, &Gyro__float_en_vec3_out_st);
  _out->downsampled_dps = Gyro__float_en_vec3_out_st.o;
  {
    int _39;
    for (_39 = 0; _39 < 3; ++_39) {
      self->v_118[_39] = downsampled_dps_float[_39];
    }
  };;
}

void Gyro__task_gyro_sample_reset(Gyro__task_gyro_sample_mem* self) {
  Gyro__gyro_calibration_automaton_reset(&self->gyro_calibration_automaton);
  Gyro__slew_and_align_reset(&self->slew_and_align);
  Gyro__downsample_and_clock_reset(&self->downsample_and_clock);
  self->v_123 = true;
  self->v_122 = false;
  self->v_121.v_z = 0.000000;
  self->v_121.v_y = 0.000000;
  self->v_121.v_x = 0.000000;
  self->v_119.v_z = 0.000000;
  self->v_119.v_y = 0.000000;
  self->v_119.v_x = 0.000000;
  self->prev_time_us = 0;
}

void Gyro__task_gyro_sample_step(int current_time_us,
                                 Gyro_types__gyro_config cfg,
                                 Gyro_types__gyro_inputs inp,
                                 Gyro__task_gyro_sample_out* _out,
                                 Gyro__task_gyro_sample_mem* self) {
  Gyro__downsample_and_clock_out Gyro__downsample_and_clock_out_st;
  Gyro__slew_and_align_out Gyro__slew_and_align_out_st;
  Gyro__gyro_calibration_automaton_out Gyro__gyro_calibration_automaton_out_st;
  
  int v_125;
  int v_120;
  Gyro_types__vec3 v;
  int cycles_remaining;
  int cycles_remaining_held;
  int sample_count;
  int pid_update_counter;
  int target_cycles;
  Gyro_types__vec3 gyro_zero;
  Gyro_types__vec3 gyro_zero_held;
  Gyro_types__vec3 aligned_lsb;
  Gyro_types__vec3 aligned_lsb_sshorloge;
  Gyro_types__vec3 gyro_adc;
  Gyro_types__vec3 downsampled_dps;
  Gyro_types__vec3 sample_sum;
  int data_ready;
  int cal_complete;
  int cal_complete_held;
  int filter_ready;
  int pid_ready;
  v_120 = (cfg.calibrating_cycles>1);
  if (v_120) {
    target_cycles = cfg.calibrating_cycles;
  } else {
    target_cycles = 1;
  };
  if (self->v_123) {
    v_125 = target_cycles;
  } else {
    v_125 = self->v_124;
  };
  data_ready = inp.data_ready;
  if (data_ready) {
    Gyro__gyro_calibration_automaton_step(inp.raw_xyz, inp.recalibrate_req,
                                          cfg.calibrating_cycles,
                                          cfg.movement_threshold,
                                          &Gyro__gyro_calibration_automaton_out_st,
                                          &self->gyro_calibration_automaton);
    gyro_zero = Gyro__gyro_calibration_automaton_out_st.gyro_zero;
    cal_complete = Gyro__gyro_calibration_automaton_out_st.cal_complete;
    cycles_remaining = Gyro__gyro_calibration_automaton_out_st.cycles_remaining;
    cycles_remaining_held = cycles_remaining;
    cal_complete_held = cal_complete;
    gyro_zero_held = gyro_zero;
    if (cal_complete) {
      Gyro__slew_and_align_step(inp.raw_xyz, gyro_zero,
                                cfg.slew_limiter_enabled, cfg.gyro_align,
                                &Gyro__slew_and_align_out_st,
                                &self->slew_and_align);
      v = Gyro__slew_and_align_out_st.aligned_lsb;
      aligned_lsb_sshorloge = v;
    } else {
      aligned_lsb_sshorloge.v_z = 0.000000;
      aligned_lsb_sshorloge.v_y = 0.000000;
      aligned_lsb_sshorloge.v_x = 0.000000;
    };
    aligned_lsb = aligned_lsb_sshorloge;
  } else {
    cycles_remaining_held = v_125;
    cal_complete_held = self->v_122;
    gyro_zero_held = self->v_121;
    aligned_lsb = self->v_119;
  };
  Gyro__downsample_and_clock_step(aligned_lsb, cfg.gyro_scale,
                                  cfg.downsample_filter_enabled, cfg.lpf2_k,
                                  cfg.active_pid_loop_denom,
                                  &Gyro__downsample_and_clock_out_st,
                                  &self->downsample_and_clock);
  gyro_adc = Gyro__downsample_and_clock_out_st.gyro_adc;
  downsampled_dps = Gyro__downsample_and_clock_out_st.downsampled_dps;
  sample_sum = Gyro__downsample_and_clock_out_st.sample_sum;
  sample_count = Gyro__downsample_and_clock_out_st.sample_count;
  pid_update_counter = Gyro__downsample_and_clock_out_st.pid_update_counter;
  filter_ready = Gyro__downsample_and_clock_out_st.filter_ready;
  pid_ready = Gyro__downsample_and_clock_out_st.pid_ready;
  _out->out.gyro_adc = gyro_adc;
  _out->out.downsampled_dps = downsampled_dps;
  _out->out.sample_sum = sample_sum;
  _out->out.sample_count = sample_count;
  _out->out.gyro_zero = gyro_zero_held;
  _out->out.cycles_remaining = target_cycles;
  _out->out.calibration_complete = cal_complete_held;
  _out->out.pid_update_counter = pid_update_counter;
  _out->out.filter_ready = filter_ready;
  _out->out.pid_ready = pid_ready;
  self->v_124 = cycles_remaining_held;
  self->v_123 = false;
  self->v_122 = cal_complete_held;
  self->v_121 = gyro_zero_held;
  self->v_119 = aligned_lsb;
  self->prev_time_us = current_time_us;;
}

