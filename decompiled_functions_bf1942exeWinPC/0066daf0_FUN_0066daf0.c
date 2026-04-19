// Function: FUN_0066daf0
// Address: 0066daf0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0066daf0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  complex<float> *pcVar5;
  float *pfVar6;
  float10 fVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  float local_15c;
  float local_158;
  float local_150 [2];
  undefined1 local_148 [4];
  float *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  float *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  undefined4 local_11c;
  float *local_118;
  undefined4 local_114;
  undefined4 local_110;
  float local_10c [5];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  complex<float> local_e8 [8];
  float local_e0;
  undefined4 local_dc;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [4];
  int local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [4];
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88 [4];
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78 [2];
  undefined4 local_70 [2];
  complex<float> local_68 [8];
  complex<float> local_60 [8];
  complex<float> local_58 [8];
  complex<float> local_50 [8];
  complex<float> local_48 [8];
  complex<float> local_40 [8];
  complex<float> local_38 [8];
  complex<float> local_30 [8];
  complex<float> local_28 [8];
  complex<float> local_20 [8];
  complex<float> local_18 [8];
  complex<float> local_10 [12];
  
  pfVar4 = *(float **)(param_1 + 4);
  if (pfVar4 == (float *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8) - (int)pfVar4 >> 2;
  }
  iVar2 = iVar2 + -1;
  if (iVar2 != 0) {
    pfVar6 = pfVar4 + iVar2;
    do {
      if (*pfVar6 != _DAT_008c41ac) break;
      iVar2 = iVar2 + -1;
      pfVar6 = pfVar6 + -1;
    } while (iVar2 != 0);
  }
  if (iVar2 == 1) {
    local_15c = (_DAT_008c41e8 / pfVar4[1]) * *pfVar4;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return;
      }
      local_144 = (float *)0x0;
      local_140 = 0;
      local_13c = 0;
      local_158 = (_DAT_008c41e8 / (pfVar4[3] * _DAT_008eaf04)) * pfVar4[2];
      FUN_004afba0(2,0);
      pfVar4 = local_144;
      *local_144 = local_158;
      local_144[1] = 1.0;
      local_158 = **(float **)(param_1 + 4);
      local_134 = (float *)0x0;
      local_130 = 0;
      local_12c = 0;
      FUN_004afba0(1,0);
      *local_134 = local_158;
      uVar3 = FUN_0066da30(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      FUN_0066d780(uVar3);
      if (local_94 != 0) {
        FUN_0045bb60(local_94);
      }
      puVar11 = local_148;
      puVar9 = local_c8;
      local_94 = 0;
      local_90 = 0;
      local_8c = 0;
      FUN_0066da30(*(undefined4 *)(*(int *)(param_1 + 4) + 8));
      uVar3 = FUN_0066da90(puVar9,puVar11);
      FUN_0066d780(uVar3);
      if (local_c4 != 0) {
        FUN_0045bb60(local_c4);
      }
      local_c4 = 0;
      local_c0 = 0;
      local_bc = 0;
      if (local_a4 != 0) {
        FUN_0045bb60(local_a4);
      }
      puVar11 = local_148;
      puVar10 = local_88;
      puVar9 = local_148;
      puVar8 = local_b8;
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      FUN_0066da30(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
      FUN_0066da90(puVar8,puVar9);
      uVar3 = FUN_0066da90(puVar10,puVar11);
      FUN_0066d780(uVar3);
      if (local_84 != 0) {
        FUN_0045bb60(local_84);
      }
      local_84 = 0;
      local_80 = 0;
      local_7c = 0;
      if (local_b4 != 0) {
        FUN_0045bb60(local_b4);
      }
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0;
      if (local_d4 != 0) {
        FUN_0045bb60(local_d4);
      }
      local_d4 = 0;
      local_d0 = 0;
      local_cc = 0;
      local_158 = _DAT_008c53c8 / local_134[3];
      local_118 = (float *)0x0;
      local_114 = 0;
      local_110 = 0;
      FUN_004afba0(1,0);
      pfVar6 = local_118;
      *local_118 = local_158;
      FUN_0066d920(&local_11c);
      FUN_0045bb60(pfVar6);
      pfVar6 = local_134;
      fVar1 = local_134[1] * _DAT_008dbe40;
      local_e0 = *local_134 * _DAT_008c4220 * *local_134 * _DAT_008c4220 + fVar1 * fVar1 * fVar1;
      local_10c[0] = *local_134 * _DAT_008eb504;
      if (local_e0 <= _DAT_0091aa10) {
        local_10c[1] = 0.0;
        local_dc = 0;
        std::sqrt(local_e8);
        std::operator+((complex<float> *)&local_f8,(complex<float> *)local_10c);
        std::operator-((complex<float> *)&local_f0,(complex<float> *)local_10c);
        FUN_0066d280(local_f8,local_f4,0x3eaaaaab);
        FUN_0066d280(local_f0,local_ec,0x3eaaaaab);
        local_120 = SQRT((float)_DAT_008eaa50);
        local_124 = 0;
        std::operator+((complex<float> *)local_78,(complex<float> *)local_150);
        local_10c[4] = 2.0;
        local_10c[2] = 2.0;
        pfVar4 = (float *)std::operator-(local_28,(complex<float> *)local_150);
        pcVar5 = (complex<float> *)std::operator/(local_68,pfVar4);
        std::operator*(local_38,pcVar5);
        pfVar4 = (float *)std::operator+(local_60,(complex<float> *)local_150);
        std::operator/(local_50,pfVar4);
        pcVar5 = (complex<float> *)std::operator-(local_40);
        std::operator-((complex<float> *)local_70,pcVar5);
        local_128 = 0x40000000;
        local_10c[3] = 2.0;
        pfVar4 = (float *)std::operator-(local_30,(complex<float> *)local_150);
        pcVar5 = (complex<float> *)std::operator/(local_20,pfVar4);
        std::operator*(local_10,pcVar5);
        pfVar4 = (float *)std::operator+(local_58,(complex<float> *)local_150);
        std::operator/(local_18,pfVar4);
        pcVar5 = (complex<float> *)std::operator-(local_48);
        std::operator+((complex<float> *)&local_11c,pcVar5);
        fVar7 = (float10)FUN_0066d330(local_78[0]);
        local_15c = (float)fVar7;
        FUN_0044d130(&local_15c);
        fVar7 = (float10)FUN_0066d330(local_70[0]);
        local_15c = (float)fVar7;
        FUN_0044d130(&local_15c);
        fVar7 = (float10)FUN_0066d330(local_11c);
        local_15c = (float)fVar7;
        FUN_0044d130(&local_15c);
        pfVar4 = local_144;
        FUN_0045bb60(local_134);
        FUN_0045bb60(pfVar4);
        return;
      }
      local_150[0] = SQRT(local_e0);
      local_158 = local_10c[0];
      fVar7 = (float10)FUN_0066d2f0(local_10c[0] - local_150[0],0x3eaaaaab);
      local_15c = (float)fVar7;
      fVar7 = (float10)FUN_0066d2f0(local_150[0] + local_158,0x3eaaaaab);
      fVar7 = (float10)FUN_0066d330((float)(fVar7 + (float10)local_15c));
      local_15c = (float)fVar7;
      FUN_0044d130(&local_15c);
      FUN_0045bb60(pfVar6);
      FUN_0045bb60(pfVar4);
      return;
    }
    local_150[0] = pfVar4[1] * pfVar4[1] - *pfVar4 * pfVar4[2] * _DAT_008d8f34;
    if (local_150[0] < _DAT_008c41ac) {
      return;
    }
    if (_DAT_008f7360 <= local_150[0]) {
      local_158 = SQRT(local_150[0]);
      local_15c = (-pfVar4[1] - local_158) / (pfVar4[2] + pfVar4[2]);
      FUN_0044d130(&local_15c);
      fVar1 = *(float *)(*(int *)(param_1 + 4) + 8);
      local_15c = (local_158 - *(float *)(*(int *)(param_1 + 4) + 4)) / (fVar1 + fVar1);
      FUN_0044d130(&local_15c);
      return;
    }
    local_15c = (_DAT_008c41e8 / (pfVar4[2] + pfVar4[2])) * pfVar4[1];
  }
  FUN_0044d130(&local_15c);
  return;
}


