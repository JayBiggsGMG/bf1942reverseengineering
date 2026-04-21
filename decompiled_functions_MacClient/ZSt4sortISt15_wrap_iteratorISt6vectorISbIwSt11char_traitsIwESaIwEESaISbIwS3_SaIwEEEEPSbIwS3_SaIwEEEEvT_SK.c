/*
 * Program: Battlefield 1942
 * Function: __ZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_
 * Entry: 008a26e8
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __ZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_
               (wstring *param_1,wstring *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  wstring *pwStack00000018;
  wstring *pwStack0000001c;
  wstring *local_12c;
  undefined4 local_128;
  wstring *local_124;
  wstring *local_120;
  wstring *local_11c;
  wstring **local_118;
  int local_114;
  undefined1 local_110 [4];
  undefined4 *local_10c;
  int local_108;
  undefined1 local_104 [4];
  wstring **local_100;
  wstring *local_fc;
  wstring *local_f8;
  wstring *local_f4;
  wstring *local_f0;
  undefined1 *local_ec;
  wstring *local_e8;
  wstring *local_e4;
  wstring *local_e0;
  undefined1 *local_dc;
  wstring *local_d8;
  wstring *local_d4;
  uint local_d0;
  undefined1 *local_cc;
  undefined1 *local_c8;
  undefined1 *local_c4;
  undefined1 *local_c0;
  undefined1 *local_bc;
  undefined1 *local_b8;
  wstring **local_b4;
  wstring **local_b0;
  wstring **local_ac;
  wstring **local_a8;
  wstring **local_a4;
  wstring *local_a0;
  undefined1 *local_9c;
  undefined1 *local_98;
  wstring *local_94;
  wstring *local_90;
  wstring *local_8c;
  wstring *local_88;
  wstring *local_84;
  undefined1 *local_80;
  undefined1 *local_7c;
  undefined1 *local_78;
  wstring *local_74;
  wstring *local_70;
  int local_6c;
  wstring *local_68;
  undefined1 local_60 [4];
  wstring *local_5c;
  undefined1 local_58 [4];
  wstring *local_54;
  undefined1 auStack_50 [12];
  wstring *local_44;
  
  pwStack00000018 = param_1;
  pwStack0000001c = param_2;
  while( true ) {
    local_d8 = pwStack00000018;
    local_d4 = pwStack0000001c;
    local_d0 = ((int)pwStack0000001c - (int)pwStack00000018) / 0xc;
    if ((int)local_d0 < 2) {
      return;
    }
    if ((int)local_d0 < 0x15) break;
    local_114 = ((int)local_d0 >> 2) + (uint)((int)local_d0 < 0 && (local_d0 & 3) != 0) +
                __ZZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_E7shuffle_0
                % 5;
    local_118 = &local_12c;
    local_cc = local_110;
    __ZZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_E7shuffle_0
         = __ZZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_E7shuffle_0
           + 1;
    if (4 < 
        __ZZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_E7shuffle_0
       ) {
      __ZZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_E7shuffle_0
           = -4;
    }
    uVar1 = local_d0 * 3;
    local_108 = ((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0) +
                __ZZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_E7shuffle_0
                % 5;
    local_c0 = local_104;
    local_10c = &local_128;
    __ZZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_E7shuffle_0
         = __ZZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_E7shuffle_0
           + 1;
    if (4 < 
        __ZZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_E7shuffle_0
       ) {
      __ZZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_E7shuffle_0
           = -4;
    }
    local_b4 = &local_fc;
    local_100 = &local_124;
    local_124 = local_fc;
    local_c8 = local_cc;
    local_c4 = local_cc;
    local_bc = local_c0;
    local_b8 = local_c0;
    local_b0 = local_b4;
    local_ac = local_b4;
    local_a8 = local_b4;
    local_a4 = local_b4;
    __ZSt9__sort132ISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_SK_
              (local_12c,local_128,local_fc);
    local_98 = local_60;
    local_ec = local_60;
    local_a0 = local_124;
    local_f0 = local_124;
    local_5c = local_124;
    local_9c = local_ec;
    __ZSt21__partition_const_refISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEESt21__binder2nd_const_refISt4lessISbIwS3_SaIwEEEEET_SO_SO_RKT0_
              (&local_120,pwStack00000018,local_124,local_98);
    local_12c = local_120;
    local_94 = pwStack00000018;
    local_90 = local_120;
    if (local_120 == pwStack00000018) {
      local_f4 = local_124;
      local_f8 = local_120;
      local_8c = local_124;
      local_88 = local_120;
      local_e4 = local_124;
      local_e8 = local_120;
      std::wstring::swap(local_120,local_124);
      local_dc = local_58;
      local_7c = auStack_50;
      uVar2 = ZEXT48(local_12c);
      local_78 = auStack_50;
      local_84 = pwStack00000018;
      local_12c = (wstring *)(uVar2 + 0xc);
      local_e0 = pwStack00000018;
      local_54 = pwStack00000018;
      local_44 = pwStack00000018;
      local_80 = local_dc;
      __ZSt21__partition_const_refISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEESt12unary_negateISt21__binder1st_const_refISt4lessISbIwS3_SaIwEEEEEET_SQ_SQ_RKT0_
                (&local_11c,uVar2 + 0xc,pwStack0000001c);
      local_12c = local_11c;
      pwStack00000018 = local_11c;
    }
    else {
      local_70 = pwStack0000001c;
      local_68 = pwStack00000018;
      local_74 = local_120;
      local_6c = ((int)pwStack0000001c - (int)local_120) / 0xc;
      if (((int)local_120 - (int)pwStack00000018) / 0xc < local_6c) {
        __ZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_
                  (pwStack00000018,local_120);
        pwStack00000018 = local_12c;
      }
      else {
        __ZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_
                  (local_120,pwStack0000001c);
        pwStack0000001c = local_12c;
      }
    }
  }
  __ZSt16__selection_sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_
            (pwStack00000018,pwStack0000001c);
  return;
}


