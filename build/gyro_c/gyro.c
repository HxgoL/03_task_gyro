/* --- Generated the 11/12/2026 at 6:11 --- */
/* --- heptagon compiler, version 1.05.00 (compiled wed. dec. 9 15:54:50 CET 2026) --- */
/* --- Command line: /home/lubin/.opam/default/bin/heptc -I /home/lubin/Documents/03_task_gyro/build -I /home/lubin/Documents/03_task_gyro/heptagon -target c /home/lubin/Documents/03_task_gyro/heptagon/gyro.ept --- */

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
  
  float v_5;
  float v_4;
  float v_3;
  v_5 = v[2];
  v_4 = v[1];
  v_3 = v[0];
  _out->o.v_x = v_3;
  _out->o.v_y = v_4;
  _out->o.v_z = v_5;;
}

void Gyro__convert_step(Gyro_types__ivec3 raw_xyz, Gyro__convert_out* _out) {
  Gyro_ext__float_of_int_ext_out Gyro_ext__float_of_int_ext_out_st;
  
  float v_7;
  float v_6;
  float v;
  Gyro_ext__float_of_int_ext_step(raw_xyz.iv_z,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v_7 = Gyro_ext__float_of_int_ext_out_st.y;
  Gyro_ext__float_of_int_ext_step(raw_xyz.iv_y,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v_6 = Gyro_ext__float_of_int_ext_out_st.y;
  Gyro_ext__float_of_int_ext_step(raw_xyz.iv_x,
                                  &Gyro_ext__float_of_int_ext_out_st);
  v = Gyro_ext__float_of_int_ext_out_st.y;
  _out->o[0] = v;
  _out->o[1] = v_6;
  _out->o[2] = v_7;;
}

void Gyro__ivec_to_int_step(Gyro_types__ivec3 raw_xyz,
                            Gyro__ivec_to_int_out* _out) {
  _out->o[0] = raw_xyz.iv_x;
  _out->o[1] = raw_xyz.iv_y;
  _out->o[2] = raw_xyz.iv_z;
}

void Gyro__at_least_one_step(int n, Gyro__at_least_one_out* _out) {
  
  int v;
  v = (n>1);
  if (v) {
    _out->y = n;
  } else {
    _out->y = 1;
  };;
}

void Gyro__pt1_vec3_step(Gyro_types__vec3 prev, Gyro_types__vec3 x, float k,
                         Gyro__pt1_vec3_out* _out) {
  
  float v_15;
  float v_14;
  float v_13;
  float v_12;
  float v_11;
  float v_10;
  float v_9;
  float v_8;
  float v;
  v_13 = (x.v_z-prev.v_z);
  v_14 = (k*v_13);
  v_15 = (prev.v_z+v_14);
  v_10 = (x.v_y-prev.v_y);
  v = (x.v_x-prev.v_x);
  v_11 = (k*v_10);
  v_12 = (prev.v_y+v_11);
  v_8 = (k*v);
  v_9 = (prev.v_x+v_8);
  _out->y.v_x = v_9;
  _out->y.v_y = v_12;
  _out->y.v_z = v_15;;
}

void Gyro__vec3_add_step(Gyro_types__vec3 a, Gyro_types__vec3 b,
                         Gyro__vec3_add_out* _out) {
  
  float v_17;
  float v_16;
  float v;
  v_17 = (a.v_z+b.v_z);
  v_16 = (a.v_y+b.v_y);
  v = (a.v_x+b.v_x);
  _out->y.v_x = v;
  _out->y.v_y = v_16;
  _out->y.v_z = v_17;;
}

void Gyro__vec3_div_step(Gyro_types__vec3 a, float k,
                         Gyro__vec3_div_out* _out) {
  
  float v_19;
  float v_18;
  float v;
  v_19 = (a.v_z/k);
  v_18 = (a.v_y/k);
  v = (a.v_x/k);
  _out->y.v_x = v;
  _out->y.v_y = v_18;
  _out->y.v_z = v_19;;
}

void Gyro__vec3_scale_step(Gyro_types__vec3 a, float k,
                           Gyro__vec3_scale_out* _out) {
  
  float v_21;
  float v_20;
  float v;
  v_21 = (a.v_z*k);
  v_20 = (a.v_y*k);
  v = (a.v_x*k);
  _out->y.v_x = v;
  _out->y.v_y = v_20;
  _out->y.v_z = v_21;;
}

void Gyro__slew_un_axe_reset(Gyro__slew_un_axe_mem* self) {
  self->raw_prec = 0;
}

void Gyro__slew_un_axe_step(int raw, int enabled,
                            Gyro__slew_un_axe_out* _out,
                            Gyro__slew_un_axe_mem* self) {
  Gyro_ext__abs_int_out Gyro_ext__abs_int_out_st;
  
  int v_24;
  int v_23;
  int v_22;
  int v;
  int lim;
  int delta;
  int raw_mem;
  int cond;
  v = (raw-self->raw_prec);
  Gyro_ext__abs_int_step(v, &Gyro_ext__abs_int_out_st);
  delta = Gyro_ext__abs_int_out_st.y;
  lim = 16384;
  cond = (lim<delta);
  v_23 = !(cond);
  v_24 = (enabled&&v_23);
  if (v_24) {
    raw_mem = raw;
  } else {
    raw_mem = self->raw_prec;
  };
  v_22 = (enabled&&cond);
  if (v_22) {
    _out->raw_accepted = self->raw_prec;
  } else {
    _out->raw_accepted = raw;
  };
  self->raw_prec = raw_mem;;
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
    int i_6;
    for (i_6 = 0; i_6 < 3; ++i_6) {
      v[i_6] = b;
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
  
  float v_30;
  int v_29;
  float v_28;
  int v_27;
  float v_26;
  int v_25;
  v_29 = v[2];
  Gyro_ext__float_of_int_ext_step(v_29, &Gyro_ext__float_of_int_ext_out_st);
  v_30 = Gyro_ext__float_of_int_ext_out_st.y;
  v_27 = v[1];
  v_25 = v[0];
  Gyro_ext__float_of_int_ext_step(v_27, &Gyro_ext__float_of_int_ext_out_st);
  v_28 = Gyro_ext__float_of_int_ext_out_st.y;
  Gyro_ext__float_of_int_ext_step(v_25, &Gyro_ext__float_of_int_ext_out_st);
  v_26 = Gyro_ext__float_of_int_ext_out_st.y;
  _out->rococo[0] = v_26;
  _out->rococo[1] = v_28;
  _out->rococo[2] = v_30;;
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
  
  float v_89[3];
  float v_88[3];
  float v_87[3];
  float v_86[3];
  float v_85[3];
  float v_84[3];
  float v_83[3];
  float v_82[3];
  float v_81;
  float v_80;
  float v_79;
  float v_78;
  float v_77;
  float v_76;
  int v_75;
  float v_74[3];
  float v_73;
  float v_72;
  float v_71;
  float v_70;
  float v_69;
  int v_68;
  float v_67[3];
  float v_66;
  float v_65;
  float v_64;
  float v_63;
  int v_62;
  float v_61[3];
  float v_60;
  float v_59;
  float v_58;
  float v_57;
  float v_56;
  int v_55;
  float v_54[3];
  float v_53;
  float v_52;
  float v_51;
  float v_50;
  int v_49;
  float v_48[3];
  float v_47;
  float v_46;
  float v_45;
  float v_44;
  float v_43;
  int v_42;
  float v_41[3];
  float v_40;
  float v_39;
  float v_38;
  float v_37;
  int v_36;
  float v_35[3];
  float v_34;
  float v_33;
  float v_32;
  int v_31;
  v_80 = v[2];
  v_81 = (0.000000-v_80);
  v_78 = v[0];
  v_79 = (0.000000-v_78);
  v_76 = v[1];
  v_77 = (0.000000-v_76);
  v_75 = (gyro_align==Gyro_types__align_cw270_flip);
  v_72 = v[2];
  v_73 = (0.000000-v_72);
  v_70 = v[1];
  v_71 = (0.000000-v_70);
  v_69 = v[0];
  v_68 = (gyro_align==Gyro_types__align_cw180_flip);
  v_65 = v[2];
  v_66 = (0.000000-v_65);
  v_64 = v[0];
  v_63 = v[1];
  v_62 = (gyro_align==Gyro_types__align_cw90_flip);
  v_59 = v[2];
  v_60 = (0.000000-v_59);
  v_58 = v[1];
  v_56 = v[0];
  v_57 = (0.000000-v_56);
  v_55 = (gyro_align==Gyro_types__align_cw0_flip);
  v_53 = v[2];
  v_52 = v[0];
  v_50 = v[1];
  v_51 = (0.000000-v_50);
  v_49 = (gyro_align==Gyro_types__align_cw270);
  v_47 = v[2];
  v_45 = v[1];
  v_46 = (0.000000-v_45);
  v_43 = v[0];
  v_44 = (0.000000-v_43);
  v_42 = (gyro_align==Gyro_types__align_cw180);
  v_40 = v[2];
  v_38 = v[0];
  v_39 = (0.000000-v_38);
  v_37 = v[1];
  v_36 = (gyro_align==Gyro_types__align_cw90);
  v_34 = v[2];
  v_33 = v[1];
  v_32 = v[0];
  v_31 = (gyro_align==Gyro_types__align_cw0);
  v_82[0] = v_77;
  v_82[1] = v_79;
  v_82[2] = v_81;
  if (v_75) {
    {
      int _3;
      for (_3 = 0; _3 < 3; ++_3) {
        v_83[_3] = v_82[_3];
      }
    };
  } else {
    {
      int _4;
      for (_4 = 0; _4 < 3; ++_4) {
        v_83[_4] = v[_4];
      }
    };
  };
  v_74[0] = v_69;
  v_74[1] = v_71;
  v_74[2] = v_73;
  if (v_68) {
    {
      int _5;
      for (_5 = 0; _5 < 3; ++_5) {
        v_84[_5] = v_74[_5];
      }
    };
  } else {
    {
      int _6;
      for (_6 = 0; _6 < 3; ++_6) {
        v_84[_6] = v_83[_6];
      }
    };
  };
  v_67[0] = v_63;
  v_67[1] = v_64;
  v_67[2] = v_66;
  if (v_62) {
    {
      int _7;
      for (_7 = 0; _7 < 3; ++_7) {
        v_85[_7] = v_67[_7];
      }
    };
  } else {
    {
      int _8;
      for (_8 = 0; _8 < 3; ++_8) {
        v_85[_8] = v_84[_8];
      }
    };
  };
  v_61[0] = v_57;
  v_61[1] = v_58;
  v_61[2] = v_60;
  if (v_55) {
    {
      int _9;
      for (_9 = 0; _9 < 3; ++_9) {
        v_86[_9] = v_61[_9];
      }
    };
  } else {
    {
      int _10;
      for (_10 = 0; _10 < 3; ++_10) {
        v_86[_10] = v_85[_10];
      }
    };
  };
  v_54[0] = v_51;
  v_54[1] = v_52;
  v_54[2] = v_53;
  if (v_49) {
    {
      int _11;
      for (_11 = 0; _11 < 3; ++_11) {
        v_87[_11] = v_54[_11];
      }
    };
  } else {
    {
      int _12;
      for (_12 = 0; _12 < 3; ++_12) {
        v_87[_12] = v_86[_12];
      }
    };
  };
  v_48[0] = v_44;
  v_48[1] = v_46;
  v_48[2] = v_47;
  if (v_42) {
    {
      int _13;
      for (_13 = 0; _13 < 3; ++_13) {
        v_88[_13] = v_48[_13];
      }
    };
  } else {
    {
      int _14;
      for (_14 = 0; _14 < 3; ++_14) {
        v_88[_14] = v_87[_14];
      }
    };
  };
  v_41[0] = v_37;
  v_41[1] = v_39;
  v_41[2] = v_40;
  if (v_36) {
    {
      int _15;
      for (_15 = 0; _15 < 3; ++_15) {
        v_89[_15] = v_41[_15];
      }
    };
  } else {
    {
      int _16;
      for (_16 = 0; _16 < 3; ++_16) {
        v_89[_16] = v_88[_16];
      }
    };
  };
  v_35[0] = v_32;
  v_35[1] = v_33;
  v_35[2] = v_34;
  if (v_31) {
    {
      int _17;
      for (_17 = 0; _17 < 3; ++_17) {
        _out->vec_f_corrige_aligne[_17] = v_35[_17];
      }
    };
  } else {
    {
      int _18;
      for (_18 = 0; _18 < 3; ++_18) {
        _out->vec_f_corrige_aligne[_18] = v_89[_18];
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
  
  float v_91;
  float v_90;
  float v;
  Gyro_ext__float_of_int_ext_step(n, &Gyro_ext__float_of_int_ext_out_st);
  v_90 = Gyro_ext__float_of_int_ext_out_st.y;
  v = (x-mean_old);
  v_91 = (v/v_90);
  _out->mean_new = (mean_old+v_91);;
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
  
  float v_97;
  float v_96;
  float v_95;
  int v_94;
  float v_93;
  float v_92;
  float v;
  float s;
  float variance;
  int valid_n;
  int valid_variance;
  v = (x-self->mean_old);
  Gyro__nb_mesures_step(&Gyro__nb_mesures_out_st, &self->nb_mesures);
  _out->m_n = Gyro__nb_mesures_out_st.m_n;
  valid_n = (_out->m_n>1);
  Gyro__running_mean_step(x, _out->m_n, self->mean_old,
                          &Gyro__running_mean_out_st);
  _out->m_M = Gyro__running_mean_out_st.mean_new;
  v_92 = (x-_out->m_M);
  v_93 = (v*v_92);
  s = (self->s_old+v_93);
  if (valid_n) {
    v_94 = (_out->m_n-1);
    Gyro_ext__float_of_int_ext_step(v_94, &Gyro_ext__float_of_int_ext_out_st);
    v_95 = Gyro_ext__float_of_int_ext_out_st.y;
    v_96 = (s/v_95);
    variance = v_96;
  } else {
    variance = 0.000000;
  };
  valid_variance = (variance>0.000000);
  if (valid_variance) {
    Gyro_ext__sqrt_f_step(variance, &Gyro_ext__sqrt_f_out_st);
    v_97 = Gyro_ext__sqrt_f_out_st.y;
    _out->m_S = v_97;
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
  
  float v_100;
  float v_99;
  float v_98;
  Gyro__sumfby_step(v.v_z, &Gyro__sumfby_out_st, &self->sumfby_2);
  v_100 = Gyro__sumfby_out_st.s;
  Gyro__sumfby_step(v.v_y, &Gyro__sumfby_out_st, &self->sumfby_1);
  v_99 = Gyro__sumfby_out_st.s;
  Gyro__sumfby_step(v.v_x, &Gyro__sumfby_out_st, &self->sumfby);
  v_98 = Gyro__sumfby_out_st.s;
  _out->o.v_x = v_98;
  _out->o.v_y = v_99;
  _out->o.v_z = v_100;;
}

void Gyro__div_vec3_par_float_step(Gyro_types__vec3 v, float f,
                                   Gyro__div_vec3_par_float_out* _out) {
  
  float v_103;
  float v_102;
  float v_101;
  v_103 = (v.v_z/f);
  v_102 = (v.v_y/f);
  v_101 = (v.v_x/f);
  _out->o.v_x = v_101;
  _out->o.v_y = v_102;
  _out->o.v_z = v_103;;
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
  int v_121;
  int v_120;
  Gyro_types__vec3 v_119;
  float v_118[3];
  float v_117;
  int v_116;
  int v_115;
  int v_114;
  int v_113;
  int v_112;
  int v_111;
  int v_110;
  int v_109;
  int v_108;
  int v_107;
  float v_106[3];
  int v_105;
  Gyro__st v_104;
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
  int target_cycles;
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
      if (recalibrate_req) {
        r_St_StCalibrating = true;
        s_St_StCalibrating = Gyro__St_StCalibrating;
      } else {
        r_St_StCalibrating = self->pnr;
        s_St_StCalibrating = Gyro__St_StCalibrating;
      };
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
      v_114 = (movement_threshold>0.000000);
      v_111 = (calibrating_cycles>1);
      if (v_111) {
        target_cycles = calibrating_cycles;
      } else {
        target_cycles = 1;
      };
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
          v_106[i_4] = movement_threshold;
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
          Gyro__threshold_verif_step(m_S[i_2], v_106[i_2],
                                     &Gyro__threshold_verif_out_st);
          valid_threshold_xyz[i_2] = Gyro__threshold_verif_out_st.b;
        }
      };
      v_120 = m_n[0];
      v_121 = (target_cycles-v_120);
      v_116 = m_n[0];
      v_112 = m_n[0];
      Gyro_ext__float_of_int_ext_step(v_116,
                                      &Gyro_ext__float_of_int_ext_out_st);
      v_117 = Gyro_ext__float_of_int_ext_out_st.y;
      last_cycle = (v_112>=target_cycles);
      v_110 = valid_threshold_xyz[2];
      v_108 = valid_threshold_xyz[1];
      v_107 = valid_threshold_xyz[0];
      v_109 = (v_107&&v_108);
      stable = (v_109&&v_110);
      v_113 = !(stable);
      mvt_detected = (v_113&&v_114);
      failure = (last_cycle&&mvt_detected);
      if (failure) {
        cycles_remaining_St_StCalibrating = target_cycles;
      } else {
        cycles_remaining_St_StCalibrating = v_121;
      };
      v_115 = !(mvt_detected);
      succes = (last_cycle&&v_115);
      cal_complete_St_StCalibrating = succes;
      if (failure) {
        v_105 = true;
      } else {
        v_105 = false;
      };
      if (succes) {
        nr_St_StCalibrating = true;
      } else {
        nr_St_StCalibrating = v_105;
      };
      if (failure) {
        v_104 = Gyro__St_StCalibrating;
      } else {
        v_104 = Gyro__St_StCalibrating;
      };
      if (succes) {
        ns_St_StCalibrating = Gyro__St_StCalibrated;
      } else {
        ns_St_StCalibrating = v_104;
      };
      _out->cal_complete = cal_complete_St_StCalibrating;
      _out->cycles_remaining = cycles_remaining_St_StCalibrating;
      ns = ns_St_StCalibrating;
      nr = nr_St_StCalibrating;
      {
        int i_1;
        for (i_1 = 0; i_1 < 3; ++i_1) {
          v_118[i_1] = v_117;
        }
      };
      {
        int i;
        for (i = 0; i < 3; ++i) {
          bias[i] = (vecteur_acc[i]/v_118[i]);
        }
      };
      Gyro__float_en_vec3_step(bias, &Gyro__float_en_vec3_out_st);
      v_119 = Gyro__float_en_vec3_out_st.o;
      if (succes) {
        gyro_zero_St_StCalibrating = v_119;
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

void Gyro__downsample_and_clock_reset(Gyro__downsample_and_clock_mem* self) {
  self->prev_down.v_z = 0.000000;
  self->prev_down.v_y = 0.000000;
  self->prev_down.v_x = 0.000000;
  self->prev_count = 0;
  self->prev_sum.v_z = 0.000000;
  self->prev_sum.v_y = 0.000000;
  self->prev_sum.v_x = 0.000000;
  self->was_filter_ready = false;
  self->prev_lpf.v_z = 0.000000;
  self->prev_lpf.v_y = 0.000000;
  self->prev_lpf.v_x = 0.000000;
  self->prev_counter = 0;
}

void Gyro__downsample_and_clock_step(Gyro_types__vec3 aligned_lsb,
                                     float gyro_scale,
                                     int downsample_filter_enabled,
                                     float lpf2_k, int active_pid_loop_denom,
                                     Gyro__downsample_and_clock_out* _out,
                                     Gyro__downsample_and_clock_mem* self) {
  Gyro__vec3_add_out Gyro__vec3_add_out_st;
  Gyro__vec3_div_out Gyro__vec3_div_out_st;
  Gyro__pt1_vec3_out Gyro__pt1_vec3_out_st;
  Gyro__at_least_one_out Gyro__at_least_one_out_st;
  Gyro__vec3_scale_out Gyro__vec3_scale_out_st;
  Gyro_ext__float_of_int_ext_out Gyro_ext__float_of_int_ext_out_st;
  
  Gyro_types__vec3 v_132;
  float v_131;
  int v_130;
  int v_129;
  Gyro_types__vec3 v_128;
  Gyro_types__vec3 v_127;
  int v_126;
  int v_125;
  int v_124;
  int v_123;
  int v_122;
  int v;
  int denom;
  Gyro_types__vec3 lpf;
  Gyro_types__vec3 base_sum;
  int base_count;
  Gyro_types__vec3 average;
  if (self->was_filter_ready) {
    base_count = 0;
  } else {
    base_count = self->prev_count;
  };
  v_129 = (base_count+1);
  if (downsample_filter_enabled) {
    _out->sample_count = 0;
  } else {
    _out->sample_count = v_129;
  };
  Gyro__at_least_one_step(_out->sample_count, &Gyro__at_least_one_out_st);
  v_130 = Gyro__at_least_one_out_st.y;
  Gyro_ext__float_of_int_ext_step(v_130, &Gyro_ext__float_of_int_ext_out_st);
  v_131 = Gyro_ext__float_of_int_ext_out_st.y;
  if (self->was_filter_ready) {
    base_sum.v_z = 0.000000;
    base_sum.v_y = 0.000000;
    base_sum.v_x = 0.000000;
  } else {
    base_sum = self->prev_sum;
  };
  v_123 = (self->prev_counter+1);
  Gyro__at_least_one_step(active_pid_loop_denom, &Gyro__at_least_one_out_st);
  denom = Gyro__at_least_one_out_st.y;
  v_126 = (denom/2);
  v = (self->prev_counter%denom);
  v_122 = (v==0);
  if (v_122) {
    _out->pid_update_counter = 1;
  } else {
    _out->pid_update_counter = v_123;
  };
  v_125 = (_out->pid_update_counter%denom);
  _out->pid_ready = (v_125==v_126);
  v_124 = (_out->pid_update_counter%denom);
  _out->filter_ready = (v_124==0);
  Gyro__vec3_scale_step(aligned_lsb, gyro_scale, &Gyro__vec3_scale_out_st);
  _out->gyro_adc = Gyro__vec3_scale_out_st.y;
  Gyro__vec3_add_step(base_sum, _out->gyro_adc, &Gyro__vec3_add_out_st);
  v_128 = Gyro__vec3_add_out_st.y;
  Gyro__pt1_vec3_step(self->prev_lpf, _out->gyro_adc, lpf2_k,
                      &Gyro__pt1_vec3_out_st);
  v_127 = Gyro__pt1_vec3_out_st.y;
  if (downsample_filter_enabled) {
    lpf = v_127;
    _out->sample_sum = lpf;
  } else {
    lpf = self->prev_lpf;
    _out->sample_sum = v_128;
  };
  Gyro__vec3_div_step(_out->sample_sum, v_131, &Gyro__vec3_div_out_st);
  average = Gyro__vec3_div_out_st.y;
  if (downsample_filter_enabled) {
    v_132 = _out->sample_sum;
  } else {
    v_132 = average;
  };
  if (_out->filter_ready) {
    _out->downsampled_dps = v_132;
  } else {
    _out->downsampled_dps = self->prev_down;
  };
  self->prev_down = _out->downsampled_dps;
  self->prev_count = _out->sample_count;
  self->prev_sum = _out->sample_sum;
  self->was_filter_ready = _out->filter_ready;
  self->prev_lpf = lpf;
  self->prev_counter = _out->pid_update_counter;;
}

void Gyro__task_gyro_sample_reset(Gyro__task_gyro_sample_mem* self) {
  Gyro__gyro_calibration_automaton_reset(&self->gyro_calibration_automaton);
  Gyro__slew_and_align_reset(&self->slew_and_align);
  Gyro__downsample_and_clock_reset(&self->downsample_and_clock);
  self->v_137 = true;
  self->v_136 = false;
  self->v_135.v_z = 0.000000;
  self->v_135.v_y = 0.000000;
  self->v_135.v_x = 0.000000;
  self->v_134.v_z = 0.000000;
  self->v_134.v_y = 0.000000;
  self->v_134.v_x = 0.000000;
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
  
  int v_139;
  Gyro_types__vec3 v_133;
  int v;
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
  v = (cfg.calibrating_cycles>1);
  if (v) {
    target_cycles = cfg.calibrating_cycles;
  } else {
    target_cycles = 1;
  };
  if (self->v_137) {
    v_139 = target_cycles;
  } else {
    v_139 = self->v_138;
  };
  data_ready = inp.data_ready;
  if (data_ready) {
    Gyro__gyro_calibration_automaton_step(inp.raw_xyz, inp.recalibrate_req,
                                          target_cycles,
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
      v_133 = Gyro__slew_and_align_out_st.aligned_lsb;
      aligned_lsb_sshorloge = v_133;
    } else {
      aligned_lsb_sshorloge.v_z = 0.000000;
      aligned_lsb_sshorloge.v_y = 0.000000;
      aligned_lsb_sshorloge.v_x = 0.000000;
    };
    aligned_lsb = aligned_lsb_sshorloge;
  } else {
    cycles_remaining_held = v_139;
    cal_complete_held = self->v_136;
    gyro_zero_held = self->v_135;
    aligned_lsb = self->v_134;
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
  _out->out.cycles_remaining = cycles_remaining_held;
  _out->out.calibration_complete = cal_complete_held;
  _out->out.pid_update_counter = pid_update_counter;
  _out->out.filter_ready = filter_ready;
  _out->out.pid_ready = pid_ready;
  self->v_138 = cycles_remaining_held;
  self->v_137 = false;
  self->v_136 = cal_complete_held;
  self->v_135 = gyro_zero_held;
  self->v_134 = aligned_lsb;
  self->prev_time_us = current_time_us;;
}

