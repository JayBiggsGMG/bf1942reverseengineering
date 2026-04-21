/*
 * Program: Battlefield 1942
 * Function: std::__put_e_digits<long_double,std::wstring>
 * Entry: 008a9394
 * Naming: semantic
 */


/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffde8 : 0x008a96dc */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__put_e_digits<long double, std::wstring >(std::ios_base&, long double, std::wstring&)
    */

int std::__put_e_digits<long_double,std::wstring>
              (ios_base *param_1,longdouble param_2,wstring *param_3)

{
  ulong uVar1;
  wstring *pwVar2;
  uint uVar3;
  ctype *pcVar4;
  numpunct *pnVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  wchar_t wVar10;
  int iVar9;
  wchar_t wVar12;
  wstring *pwVar11;
  wstring *in_r6;
  int iVar13;
  undefined1 uStack_27f;
  undefined1 uStack_27e;
  undefined1 uStack_27d;
  undefined1 local_27c;
  int local_250;
  undefined1 auStack_23c [4];
  int iStack_238;
  int local_234;
  wstring *pwStack_230;
  wstring *local_22c;
  wstring *local_228;
  wstring *local_224;
  int *local_220;
  int *local_21c;
  int local_218 [2];
  wstring *local_210;
  int *local_20c;
  int *local_208;
  wstring *local_204;
  uint local_200;
  wstring *local_1fc;
  wstring *local_1f8;
  wstring **local_1f4;
  wstring **local_1f0;
  wstring *local_1ec;
  wstring *local_1e8;
  wstring *local_1e4;
  wstring **local_1e0;
  wstring **local_1dc;
  wstring *local_1d8;
  wstring *local_1d4;
  wstring **local_1d0;
  undefined4 local_1cc;
  ctype *local_1c8;
  numpunct *local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  ulong local_1a8;
  undefined4 local_1a4;
  wstring *local_198;
  wstring *local_194;
  wstring *local_18c;
  wstring *local_188;
  int *local_184;
  int *local_180;
  int *local_17c;
  int *local_178;
  int *local_174;
  int *local_170;
  int *local_16c;
  int **local_168;
  int **local_164;
  int **local_160;
  uint local_154;
  wstring *local_14c;
  uint local_148;
  uint local_13c;
  wstring *local_134;
  uint local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  uint local_110;
  wstring *local_108;
  uint local_104;
  undefined4 local_100;
  undefined4 local_fc;
  wstring *local_f0;
  wstring *local_e4;
  wstring *local_dc;
  wstring *local_d0;
  wstring *local_cc;
  wstring *local_c4;
  wstring **local_c0;
  wstring **local_bc;
  wstring **local_b8;
  wstring **local_b4;
  wstring **local_b0;
  undefined4 ***local_ac;
  wstring *local_a8;
  wstring *local_a0;
  wstring *local_9c;
  wstring **local_98;
  wstring *local_94;
  wstring *local_90;
  locale alStack_88 [8];
  _BCD a_Stack_80 [16];
  string asStack_70 [12];
  string asStack_64 [100];
  
  iVar8 = local_250;
  ios_base::getloc();
  pcVar4 = __use_facet<std::ctype<wchar_t>>
                     (alStack_88,(uint)CONCAT21(CONCAT11(uStack_27f,uStack_27e),uStack_27d));
  local_1c8 = pcVar4;
  pnVar5 = __use_facet<std::numpunct<wchar_t>>
                     (alStack_88,(uint)CONCAT21(CONCAT11(uStack_27e,uStack_27d),local_27c));
  local_1c4 = pnVar5;
  uVar6 = (**(code **)(*(int *)pcVar4 + 0x28))(pcVar4,0x30);
  local_1c0 = uVar6;
  local_1bc = (**(code **)(*(int *)pcVar4 + 0x28))(pcVar4,0x31);
  uVar7 = (**(code **)(*(int *)pnVar5 + 8))();
  local_1b8 = uVar7;
  if ((*(ushort *)(param_1 + 0x30) & 0x4000) == 0) {
    local_1b0 = (**(code **)(*(int *)pcVar4 + 0x28))(pcVar4,0x65);
    local_1ac = local_1b0;
  }
  else {
    local_1b4 = (**(code **)(*(int *)pcVar4 + 0x28))(pcVar4,0x45);
    local_1b0 = local_1b4;
  }
  uVar1 = *(ulong *)(param_1 + 0x28);
  wVar12 = (wchar_t)uVar6;
  wVar10 = (wchar_t)local_1b0;
  local_1a8 = uVar1;
  if ((double)param_2 == 0.0) {
    wstring::operator=(in_r6,wVar12);
    if (((*(ushort *)(param_1 + 0x30) & 0x400) != 0) || (0 < (int)uVar1)) {
      wstring::operator+=(in_r6,(wchar_t)uVar7);
    }
    if (0 < (int)uVar1) {
      wstring::append(in_r6,uVar1,wVar12);
    }
    wstring::operator+=(in_r6,wVar10);
    local_1a4 = (**(code **)(*(int *)pcVar4 + 0x28))(pcVar4,0x2b);
    wstring::operator+=(in_r6,(wchar_t)local_1a4);
    wstring::append(in_r6,2,wVar12);
    locale::~locale(alStack_88);
    iVar8 = 0;
  }
  else {
    _BCD::_BCD(a_Stack_80,param_2);
    _BCD::to_string((int)asStack_70,(int *)a_Stack_80);
    ctype<wchar_t>::widen(asStack_64);
    wstring::assign(in_r6,(wstring *)asStack_64);
    wstring::~wstring((wstring *)asStack_64);
    string::~string(asStack_70);
    iVar9 = local_218[0];
    iVar13 = 0;
    if (((*(ushort *)(param_1 + 0x30) & 0x400) != 0) || (0 < (int)uVar1)) {
      if ((longlong)(-(((ulonglong)(byte)*in_r6 << 0x20) >> 0x27) << 0x20) < 0) {
        local_194 = *(wstring **)(in_r6 + 8);
        local_18c = in_r6 + 8;
      }
      else {
        local_198 = in_r6 + 4;
        local_194 = local_198;
      }
      local_208 = local_218;
      local_220 = &iStack_238;
      local_21c = &local_234;
      local_184 = &local_234;
      local_168 = &local_220;
      local_160 = &local_220;
      local_17c = &local_234;
      local_188 = local_194;
      local_224 = local_194;
      iStack_238 = local_218[0];
      local_218[0] = local_234 + 4;
      local_20c = local_220;
      local_180 = local_184;
      local_178 = local_21c;
      local_174 = local_208;
      local_170 = local_208;
      local_16c = local_208;
      local_164 = local_168;
      wstring::insert(auStack_23c,in_r6,iVar9,uVar7);
      iVar13 = 1;
    }
    if ((longlong)(-(((ulonglong)(byte)*in_r6 << 0x20) >> 0x27) << 0x20) < 0) {
      local_154 = *(uint *)(in_r6 + 4);
      local_14c = in_r6 + 4;
    }
    else {
      local_154 = (byte)*in_r6 & 0x7f;
    }
    local_148 = local_154;
    if (local_154 < uVar1 + iVar13 + 1) {
      if ((longlong)(-(((ulonglong)(byte)*in_r6 << 0x20) >> 0x27) << 0x20) < 0) {
        local_13c = *(uint *)(in_r6 + 4);
        local_134 = in_r6 + 4;
      }
      else {
        local_13c = (byte)*in_r6 & 0x7f;
      }
      local_130 = local_13c;
      wstring::append(in_r6,(uVar1 + iVar13 + 1) - local_13c,wVar12);
    }
    wstring::operator+=(in_r6,wVar10);
    if (local_250 < 0) {
      local_12c = (**(code **)(*(int *)pcVar4 + 0x28))(pcVar4,0x2d);
      wstring::operator+=(in_r6,(wchar_t)local_12c);
      local_250 = -local_250;
    }
    else {
      local_128 = (**(code **)(*(int *)pcVar4 + 0x28))(pcVar4,0x2b);
      wstring::operator+=(in_r6,(wchar_t)local_128);
    }
    if (local_250 < 10) {
      local_124 = (**(code **)(*(int *)pcVar4 + 0x28))(pcVar4,0x30);
      wstring::operator+=(in_r6,(wchar_t)local_124);
      local_120 = (**(code **)(*(int *)pcVar4 + 0x28))(pcVar4,(char)local_250 + '0');
      local_11c = local_120;
      wstring::operator+=(in_r6,(wchar_t)local_120);
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)*in_r6 << 0x20) >> 0x27) << 0x20) < 0) {
        local_110 = *(uint *)(in_r6 + 4);
        local_108 = in_r6 + 4;
      }
      else {
        local_110 = (byte)*in_r6 & 0x7f;
      }
      uVar3 = local_110;
      local_104 = local_110;
      for (; pwVar2 = local_1e4, 0 < local_250; local_250 = local_250 / 10) {
        local_100 = (**(code **)(*(int *)pcVar4 + 0x28))
                              (pcVar4,(char)local_250 + (char)(local_250 / 10) * -10 + '0');
        local_fc = local_100;
        wstring::operator+=(in_r6,(wchar_t)local_100);
      }
      if (((ulonglong)(byte)*in_r6 << 0x20) >> 0x27 == 0) {
        local_204 = in_r6 + 4;
        local_200 = (byte)*in_r6 & 0x7f;
        local_f0 = local_204;
      }
      else {
        local_dc = in_r6 + 4;
        local_e4 = in_r6 + 8;
        local_200 = *(uint *)local_dc;
        local_204 = *(wstring **)local_e4;
      }
      local_228 = local_204 + local_200 * 4;
      if ((longlong)(-(((ulonglong)(byte)*in_r6 << 0x20) >> 0x27) << 0x20) < 0) {
        local_cc = *(wstring **)(in_r6 + 8);
      }
      else {
        local_d0 = in_r6 + 4;
        local_cc = local_d0;
      }
      local_1dc = &local_1ec;
      local_1f0 = &local_22c;
      local_22c = local_cc;
      local_1f4 = &pwStack_230;
      local_c0 = &local_22c;
      local_ac = (undefined4 ***)&local_1f4;
      pwVar11 = local_1ec + uVar3 * 4;
      local_c4 = local_cc;
      pwStack_230 = local_1ec;
      local_1f8 = local_cc;
      local_1e8 = local_1ec;
      iVar9 = (int)local_228 - (int)local_1ec;
      local_1ec = pwVar11;
      local_210 = local_228;
      local_1fc = local_228;
      local_1e4 = local_228;
      local_1e0 = local_1f4;
      local_bc = local_1f0;
      local_b8 = local_1dc;
      local_b4 = local_1dc;
      local_b0 = local_1dc;
      local_a8 = local_228;
      if ((ulonglong)(LZCOUNT(iVar9) << 0x20) >> 0x25 == 0) {
        while( true ) {
          local_1d0 = &local_1e4;
          local_1e4 = local_1e4 + -4;
          local_90 = local_1e8;
          local_94 = pwVar2;
          local_98 = local_1d0;
          if (pwVar2 <= local_1e8) break;
          local_9c = local_1e8;
          local_1cc = *(undefined4 *)local_1e8;
          *(undefined4 *)local_1e8 = *(undefined4 *)local_1e4;
          local_1d8 = local_1e8;
          *(undefined4 *)local_1e4 = local_1cc;
          local_1e8 = local_1e8 + 4;
          local_1d4 = local_1e4;
          local_a0 = local_1e4;
        }
      }
    }
    string::~string((string *)a_Stack_80);
    locale::~locale(alStack_88);
  }
  return iVar8;
}


