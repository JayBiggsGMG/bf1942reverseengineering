/*
 * Program: Battlefield 1942
 * Function: __ZSt21__partition_const_refISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEESt21__binder2nd_const_refISt4lessISbIwS3_SaIwEEEEET_SO_SO_RKT0_
 * Entry: 008a2b68
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __ZSt21__partition_const_refISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEESt21__binder2nd_const_refISt4lessISbIwS3_SaIwEEEEET_SO_SO_RKT0_
               (undefined4 *param_1,wstring *param_2,wstring *param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  char extraout_var;
  uint uVar3;
  int iVar4;
  undefined4 *puStack00000018;
  wstring *pwStack0000001c;
  wstring *pwStack00000020;
  wstring *local_158;
  wstring *local_154 [2];
  undefined1 *local_14c;
  wstring *local_148;
  wstring *local_144;
  wstring *local_140;
  wstring *local_13c;
  undefined4 *local_138;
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
  wstring *local_d4;
  wstring *local_d0;
  wstring *local_cc;
  undefined1 *local_c8;
  wstring *local_c4;
  wstring *local_c0;
  wstring *local_bc;
  wstring **local_b8;
  wstring *local_b4;
  wstring *local_b0;
  wstring *local_ac;
  wstring *local_a8;
  wstring *local_a4;
  wstring *local_a0;
  wstring *local_9c;
  wstring *local_98;
  undefined1 *local_94;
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
  wstring *local_68;
  wstring *local_64;
  wstring *local_60;
  wstring **local_5c;
  wstring *local_58;
  wstring *local_54;
  wstring *local_50;
  wstring *local_4c;
  wstring *local_48;
  wstring *local_44;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
  }
  else {
    local_12c = *(wstring **)(param_4 + 4);
    puStack00000018 = param_1;
    pwStack0000001c = param_2;
    pwStack00000020 = param_3;
    local_d4 = param_3;
    local_d0 = param_2;
    local_cc = param_2;
    std::wstring::compare(param_2,local_12c);
    local_c8 = (undefined1 *)&stack0x00000020;
    pwStack00000020 = pwStack00000020 + -0xc;
    local_128 = *(wstring **)(param_4 + 4);
    local_c4 = pwStack00000020;
    local_c0 = pwStack00000020;
    uVar3 = std::wstring::compare(pwStack00000020,local_128);
    puVar2 = puStack00000018;
    cVar1 = (char)((ulonglong)(LZCOUNT(uVar3 >> 0x1f) << 0x20) >> 0x25);
    if ((extraout_var < '\0') && (cVar1 != '\0')) {
      pwStack0000001c = pwStack0000001c + 0xc;
      local_154[0] = pwStack00000020;
      local_158 = pwStack0000001c;
      while( true ) {
        while( true ) {
          local_f4 = *(wstring **)(param_4 + 4);
          local_bc = local_158;
          local_124 = local_158;
          iVar4 = std::wstring::compare(local_158,local_f4);
          if (-1 < iVar4) break;
          local_158 = local_158 + 0xc;
        }
        do {
          local_b8 = local_154;
          local_154[0] = local_154[0] + -0xc;
          local_f0 = *(wstring **)(param_4 + 4);
          local_120 = local_154[0];
          local_b4 = local_154[0];
          local_b0 = local_154[0];
          iVar4 = std::wstring::compare(local_154[0],local_f0);
        } while (-1 < iVar4);
        local_ac = local_154[0];
        local_a8 = local_158;
        if (-1 < (int)local_154[0] << (int)LZCOUNT((uint)local_154[0] ^ (uint)local_158)) break;
        local_118 = local_154[0];
        local_11c = local_158;
        local_a4 = local_154[0];
        local_a0 = local_158;
        local_e8 = local_154[0];
        local_ec = local_158;
        std::wstring::swap(local_158,local_154[0]);
        local_158 = local_158 + 0xc;
      }
      *puVar2 = local_158;
    }
    else {
      if (cVar1 == '\0') {
        if (extraout_var < '\0') {
          pwStack00000020 = pwStack00000020 + 0xc;
          do {
            pwStack0000001c = pwStack0000001c + 0xc;
            local_7c = pwStack00000020;
            local_78 = pwStack0000001c;
            if ((ulonglong)(LZCOUNT((int)pwStack00000020 - (int)pwStack0000001c) << 0x20) >> 0x25 !=
                0) break;
            local_110 = *(wstring **)(param_4 + 4);
            local_74 = pwStack0000001c;
            local_144 = pwStack0000001c;
            iVar4 = std::wstring::compare(pwStack0000001c,local_110);
          } while (iVar4 < 0);
          local_70 = pwStack00000020;
          local_6c = pwStack0000001c;
          if (pwStack0000001c == pwStack00000020) {
            *puStack00000018 = pwStack0000001c;
            return;
          }
          pwStack00000020 = pwStack00000020 + -0xc;
        }
      }
      else {
        local_9c = pwStack00000020;
        local_98 = pwStack0000001c;
        if (pwStack0000001c == pwStack00000020) {
          *puStack00000018 = pwStack0000001c;
          return;
        }
        do {
          local_14c = (undefined1 *)&stack0x00000020;
          pwStack00000020 = pwStack00000020 + -0xc;
          local_8c = pwStack0000001c;
          local_94 = local_14c;
          local_90 = pwStack00000020;
          if ((ulonglong)(LZCOUNT((int)pwStack00000020 - (int)pwStack0000001c) << 0x20) >> 0x25 != 0
             ) break;
          local_114 = *(wstring **)(param_4 + 4);
          local_148 = pwStack00000020;
          local_88 = pwStack00000020;
          iVar4 = std::wstring::compare(pwStack00000020,local_114);
        } while (-1 < iVar4);
        local_84 = pwStack00000020;
        local_80 = pwStack0000001c;
        if (pwStack0000001c == pwStack00000020) {
          *puStack00000018 = pwStack0000001c;
          return;
        }
      }
      local_13c = pwStack00000020;
      local_140 = pwStack0000001c;
      local_68 = pwStack00000020;
      local_64 = pwStack0000001c;
      local_108 = pwStack00000020;
      local_10c = pwStack0000001c;
      std::wstring::swap(pwStack0000001c,pwStack00000020);
      pwStack0000001c = pwStack0000001c + 0xc;
      local_130 = pwStack00000020;
      local_138 = puStack00000018;
      local_134 = pwStack0000001c;
      while( true ) {
        while( true ) {
          local_e4 = *(wstring **)(param_4 + 4);
          local_60 = local_134;
          local_104 = local_134;
          iVar4 = std::wstring::compare(local_134,local_e4);
          if (-1 < iVar4) break;
          local_134 = local_134 + 0xc;
        }
        do {
          local_5c = &local_130;
          local_130 = local_130 + -0xc;
          local_e0 = *(wstring **)(param_4 + 4);
          local_100 = local_130;
          local_58 = local_130;
          local_54 = local_130;
          iVar4 = std::wstring::compare(local_130,local_e0);
        } while (-1 < iVar4);
        local_50 = local_130;
        local_4c = local_134;
        if (-1 < (int)local_130 << (int)LZCOUNT((uint)local_130 ^ (uint)local_134)) break;
        local_f8 = local_130;
        local_fc = local_134;
        local_48 = local_130;
        local_44 = local_134;
        local_d8 = local_130;
        local_dc = local_134;
        std::wstring::swap(local_134,local_130);
        local_134 = local_134 + 0xc;
      }
      *local_138 = local_134;
    }
  }
  return;
}


