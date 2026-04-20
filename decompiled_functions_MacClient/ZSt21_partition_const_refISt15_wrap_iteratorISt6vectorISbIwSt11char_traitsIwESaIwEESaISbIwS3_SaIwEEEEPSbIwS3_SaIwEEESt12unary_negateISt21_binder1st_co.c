/*
 * Program: Battlefield 1942
 * Function: __ZSt21__partition_const_refISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEESt12unary_negateISt21__binder1st_const_refISt4lessISbIwS3_SaIwEEEEEET_SQ_SQ_RKT0_
 * Entry: 008a2fdc
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __ZSt21__partition_const_refISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEESt12unary_negateISt21__binder1st_const_refISt4lessISbIwS3_SaIwEEEEEET_SQ_SQ_RKT0_
               (undefined4 *param_1,wstring *param_2,wstring *param_3,int param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  uint uVar5;
  longlong lVar4;
  undefined4 *puStack00000018;
  wstring *pwStack0000001c;
  wstring *pwStack00000020;
  wstring *local_164;
  wstring *local_160 [2];
  undefined1 *local_158;
  wstring *local_154;
  wstring *local_150;
  wstring *local_14c;
  wstring *local_148;
  undefined4 *local_144;
  wstring *local_140;
  wstring *local_13c;
  wstring *local_138;
  wstring *local_134;
  wstring *local_130;
  wstring *local_12c;
  wstring *local_128;
  wstring *local_124;
  wstring *local_120;
  wstring *local_11c;
  wstring *local_118;
  wstring *local_114;
  wstring *local_110;
  wstring *local_10c;
  wstring *local_108;
  wstring *local_104;
  wstring *local_100;
  wstring *local_fc;
  wstring *local_f8;
  wstring *local_f4;
  wstring *local_f0;
  wstring *local_ec;
  wstring *local_e8;
  wstring *local_e4;
  wstring *local_e0;
  wstring *local_dc;
  wstring *local_d8;
  undefined1 *local_d4;
  wstring *local_d0;
  wstring *local_cc;
  wstring *local_c8;
  wstring **local_c4;
  wstring *local_c0;
  wstring *local_bc;
  wstring *local_b8;
  wstring *local_b4;
  wstring *local_b0;
  wstring *local_ac;
  wstring *local_a8;
  wstring *local_a4;
  undefined1 *local_a0;
  wstring *local_9c;
  wstring *local_98;
  wstring *local_94;
  wstring *local_90;
  wstring *local_8c;
  wstring *local_88;
  wstring *local_84;
  wstring *local_80;
  wstring *local_7c;
  wstring *local_78;
  wstring *local_74;
  wstring *local_70;
  wstring *local_6c;
  wstring **local_68;
  wstring *local_64;
  wstring *local_60;
  wstring *local_5c;
  wstring *local_58;
  wstring *local_54;
  wstring *local_50;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
  }
  else {
    local_110 = *(wstring **)(param_4 + 0xc);
    puStack00000018 = param_1;
    pwStack0000001c = param_2;
    pwStack00000020 = param_3;
    local_e0 = param_3;
    local_dc = param_2;
    local_d8 = param_2;
    uVar5 = std::wstring::compare(local_110,param_2);
    local_d4 = (undefined1 *)&stack0x00000020;
    pwStack00000020 = pwStack00000020 + -0xc;
    uVar1 = (ulonglong)(LZCOUNT(uVar5 >> 0x1f) << 0x20) >> 0x25;
    local_10c = *(wstring **)(param_4 + 0xc);
    local_d0 = pwStack00000020;
    local_cc = pwStack00000020;
    uVar5 = std::wstring::compare(local_10c,pwStack00000020);
    puVar3 = puStack00000018;
    uVar2 = (ulonglong)(LZCOUNT((uint)LZCOUNT(uVar5 >> 0x1f) >> 5) << 0x20) >> 0x25;
    if (((char)uVar1 == '\0') || (uVar2 == 0)) {
      if ((char)uVar2 == '\0') {
        if (uVar1 != 0) {
          pwStack00000020 = pwStack00000020 + 0xc;
          do {
            pwStack0000001c = pwStack0000001c + 0xc;
            local_88 = pwStack00000020;
            local_84 = pwStack0000001c;
            if ((ulonglong)(LZCOUNT((int)pwStack00000020 - (int)pwStack0000001c) << 0x20) >> 0x25 !=
                0) break;
            local_fc = *(wstring **)(param_4 + 0xc);
            local_80 = pwStack0000001c;
            local_150 = pwStack0000001c;
            lVar4 = std::wstring::compare(local_fc,pwStack0000001c);
          } while (-1 < lVar4 << 0x20);
          local_7c = pwStack00000020;
          local_78 = pwStack0000001c;
          if (pwStack0000001c == pwStack00000020) {
            *puStack00000018 = pwStack0000001c;
            return;
          }
          pwStack00000020 = pwStack00000020 + -0xc;
        }
      }
      else {
        local_a8 = pwStack00000020;
        local_a4 = pwStack0000001c;
        if (pwStack0000001c == pwStack00000020) {
          *puStack00000018 = pwStack0000001c;
          return;
        }
        do {
          local_158 = (undefined1 *)&stack0x00000020;
          pwStack00000020 = pwStack00000020 + -0xc;
          local_98 = pwStack0000001c;
          local_a0 = local_158;
          local_9c = pwStack00000020;
          if ((ulonglong)(LZCOUNT((int)pwStack00000020 - (int)pwStack0000001c) << 0x20) >> 0x25 != 0
             ) break;
          local_100 = *(wstring **)(param_4 + 0xc);
          local_154 = pwStack00000020;
          local_94 = pwStack00000020;
          lVar4 = std::wstring::compare(local_100,pwStack00000020);
        } while (lVar4 << 0x20 < 0);
        local_90 = pwStack00000020;
        local_8c = pwStack0000001c;
        if (pwStack0000001c == pwStack00000020) {
          *puStack00000018 = pwStack0000001c;
          return;
        }
      }
      local_148 = pwStack00000020;
      local_14c = pwStack0000001c;
      local_74 = pwStack00000020;
      local_70 = pwStack0000001c;
      local_124 = pwStack00000020;
      local_128 = pwStack0000001c;
      std::wstring::swap(pwStack0000001c,pwStack00000020);
      pwStack0000001c = pwStack0000001c + 0xc;
      local_13c = pwStack00000020;
      local_144 = puStack00000018;
      local_140 = pwStack0000001c;
      while( true ) {
        while( true ) {
          local_e8 = *(wstring **)(param_4 + 0xc);
          local_6c = local_140;
          local_120 = local_140;
          lVar4 = std::wstring::compare(local_e8,local_140);
          if (lVar4 << 0x20 < 0) break;
          local_140 = local_140 + 0xc;
        }
        do {
          local_68 = &local_13c;
          local_13c = local_13c + -0xc;
          local_e4 = *(wstring **)(param_4 + 0xc);
          local_11c = local_13c;
          local_64 = local_13c;
          local_60 = local_13c;
          lVar4 = std::wstring::compare(local_e4,local_13c);
        } while (lVar4 << 0x20 < 0);
        local_5c = local_13c;
        local_58 = local_140;
        if (-1 < (int)local_13c << (int)LZCOUNT((uint)local_13c ^ (uint)local_140)) break;
        local_114 = local_13c;
        local_118 = local_140;
        local_54 = local_13c;
        local_50 = local_140;
        local_f4 = local_13c;
        local_f8 = local_140;
        std::wstring::swap(local_140,local_13c);
        local_140 = local_140 + 0xc;
      }
      *local_144 = local_140;
    }
    else {
      pwStack0000001c = pwStack0000001c + 0xc;
      local_160[0] = pwStack00000020;
      local_164 = pwStack0000001c;
      while( true ) {
        while( true ) {
          local_f0 = *(wstring **)(param_4 + 0xc);
          local_c8 = local_164;
          local_138 = local_164;
          lVar4 = std::wstring::compare(local_f0,local_164);
          if (lVar4 << 0x20 < 0) break;
          local_164 = local_164 + 0xc;
        }
        do {
          local_c4 = local_160;
          local_160[0] = local_160[0] + -0xc;
          local_ec = *(wstring **)(param_4 + 0xc);
          local_134 = local_160[0];
          local_c0 = local_160[0];
          local_bc = local_160[0];
          lVar4 = std::wstring::compare(local_ec,local_160[0]);
        } while (lVar4 << 0x20 < 0);
        local_b8 = local_160[0];
        local_b4 = local_164;
        if (-1 < (int)local_160[0] << (int)LZCOUNT((uint)local_160[0] ^ (uint)local_164)) break;
        local_12c = local_160[0];
        local_130 = local_164;
        local_b0 = local_160[0];
        local_ac = local_164;
        local_104 = local_160[0];
        local_108 = local_164;
        std::wstring::swap(local_164,local_160[0]);
        local_164 = local_164 + 0xc;
      }
      *puVar3 = local_164;
    }
  }
  return;
}


