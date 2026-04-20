/*
 * Program: BF1942_r.exe
 * Function: FUN_0073767a
 * Entry: 0073767a
 * Naming: address-based
 */


void FUN_0073767a(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  complex<float> *pcVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  complex<float> local_148 [8];
  undefined1 local_140 [16];
  complex<float> local_130 [8];
  undefined1 local_128 [16];
  complex<float> local_118 [24];
  complex<float> local_100 [8];
  undefined1 local_f8 [16];
  complex<float> local_e8 [24];
  complex<float> local_d0 [8];
  complex<float> local_c8 [8];
  complex<float> local_c0 [8];
  complex<float> local_b8 [8];
  complex<float> local_b0 [8];
  complex<float> local_a8 [8];
  complex<float> local_a0 [8];
  undefined4 local_98 [2];
  undefined4 local_90 [2];
  undefined1 local_88 [8];
  undefined4 local_80 [2];
  float local_78;
  undefined4 local_74;
  complex<float> local_70 [8];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float *local_44;
  float local_38 [4];
  undefined1 local_28 [20];
  float local_14;
  complex<float> local_10 [4];
  float local_c;
  float local_8;
  
  iVar2 = thunk_FUN_00473733();
  iVar2 = iVar2 + -1;
  if (iVar2 != 0) {
    pfVar4 = (float *)(*(int *)(in_ECX + 4) + iVar2 * 4);
    do {
      if (*pfVar4 != 0.0) break;
      iVar2 = iVar2 + -1;
      pfVar4 = pfVar4 + -1;
    } while (iVar2 != 0);
  }
  if (iVar2 == 1) {
    fVar6 = ((float10)-1.0 / (float10)(*(float **)(in_ECX + 4))[1]) *
            (float10)**(float **)(in_ECX + 4);
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return;
      }
      FUN_007373b7((-1.0 / (*(float *)(*(int *)(in_ECX + 4) + 0xc) * 3.0)) *
                   *(float *)(*(int *)(in_ECX + 4) + 8),0x3f800000);
      FUN_0073738f(**(undefined4 **)(in_ECX + 4));
      uVar3 = FUN_00737613(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
      FUN_00737483(uVar3);
      thunk_FUN_0048214e();
      puVar11 = local_28;
      puVar9 = local_f8;
      FUN_00737613(*(undefined4 *)(*(int *)(in_ECX + 4) + 8));
      uVar3 = FUN_00737648(puVar9,puVar11);
      FUN_00737483(uVar3);
      thunk_FUN_0048214e();
      thunk_FUN_0048214e();
      puVar11 = local_28;
      puVar10 = local_128;
      puVar9 = local_28;
      puVar8 = local_140;
      FUN_00737613(*(undefined4 *)(*(int *)(in_ECX + 4) + 0xc));
      FUN_00737648(puVar8,puVar9);
      uVar3 = FUN_00737648(puVar10,puVar11);
      FUN_00737483(uVar3);
      thunk_FUN_0048214e();
      thunk_FUN_0048214e();
      thunk_FUN_0048214e();
      FUN_0073738f(1.0 / local_44[3]);
      FUN_0073751b(local_88);
      thunk_FUN_0048214e();
      fVar1 = local_44[1] * 0.33333334;
      fVar1 = *local_44 * 0.5 * *local_44 * 0.5 + fVar1 * fVar1 * fVar1;
      if (fVar1 <= 1e-10) {
        local_38[1] = 0.0;
        local_74 = 0;
        local_78 = fVar1;
        local_38[0] = *local_44 * -0.5;
        std::sqrt(local_70);
        std::operator+((complex<float> *)&local_60,(complex<float> *)local_38);
        std::operator-((complex<float> *)&local_68,(complex<float> *)local_38);
        FUN_00736b2d(local_60,local_5c,0x3eaaaaab);
        FUN_00736b2d(local_68,local_64,0x3eaaaaab);
        fVar6 = (float10)thunk_FUN_004273e3(0x40400000);
        local_38[2] = 0.0;
        local_38[3] = (float)fVar6;
        std::operator+((complex<float> *)local_98,local_10);
        local_58 = 0x40000000;
        local_54 = 0x40000000;
        pfVar4 = (float *)std::operator-(local_b8,local_10);
        pcVar5 = (complex<float> *)std::operator/(local_a0,pfVar4);
        std::operator*(local_c8,pcVar5);
        pfVar4 = (float *)std::operator+(local_b0,local_10);
        std::operator/(local_100,pfVar4);
        pcVar5 = (complex<float> *)std::operator-(local_c0);
        std::operator-((complex<float> *)local_90,pcVar5);
        local_50 = 0x40000000;
        local_4c = 0x40000000;
        pfVar4 = (float *)std::operator-(local_130,local_10);
        pcVar5 = (complex<float> *)std::operator/(local_d0,pfVar4);
        std::operator*(local_118,pcVar5);
        pfVar4 = (float *)std::operator+(local_e8,local_10);
        std::operator/(local_148,pfVar4);
        pcVar5 = (complex<float> *)std::operator-(local_a8);
        std::operator+((complex<float> *)local_80,pcVar5);
        fVar6 = (float10)FUN_00736bc8(local_98[0]);
        local_8 = (float)fVar6;
        thunk_FUN_00483824(&local_8);
        fVar6 = (float10)FUN_00736bc8(local_90[0]);
        local_8 = (float)fVar6;
        thunk_FUN_00483824(&local_8);
        fVar6 = (float10)FUN_00736bc8(local_80[0]);
        local_8 = (float)fVar6;
        thunk_FUN_00483824(&local_8);
      }
      else {
        local_c = *local_44 * -0.5;
        fVar6 = (float10)thunk_FUN_004273e3(fVar1);
        local_14 = (float)fVar6;
        fVar6 = (float10)FUN_00736b8f(local_14 + local_c,0x3eaaaaab);
        local_8 = (float)fVar6;
        fVar6 = (float10)FUN_00736b8f(local_c - local_14,0x3eaaaaab);
        fVar6 = (float10)FUN_00736bc8((float)(fVar6 + (float10)local_8));
        local_8 = (float)fVar6;
        thunk_FUN_00483824(&local_8);
      }
      thunk_FUN_0048214e();
      thunk_FUN_0048214e();
      return;
    }
    pfVar4 = *(float **)(in_ECX + 4);
    local_c = pfVar4[1] * pfVar4[1] - pfVar4[2] * *pfVar4 * 4.0;
    if (local_c < 0.0) {
      return;
    }
    if (1e-05 <= local_c) {
      fVar6 = (float10)thunk_FUN_004273e3(local_c);
      fVar7 = (float10)*(float *)(*(int *)(in_ECX + 4) + 8);
      local_8 = (float)((-(float10)pfVar4[1] - fVar6) / (fVar7 + fVar7));
      thunk_FUN_00483824(&local_8);
      iVar2 = *(int *)(in_ECX + 4);
      fVar6 = (float10)thunk_FUN_004273e3(local_c);
      fVar7 = (float10)*(float *)(*(int *)(in_ECX + 4) + 8);
      fVar6 = (fVar6 - (float10)*(float *)(iVar2 + 4)) / (fVar7 + fVar7);
    }
    else {
      fVar6 = ((float10)-1.0 / ((float10)pfVar4[2] + (float10)pfVar4[2])) * (float10)pfVar4[1];
    }
  }
  local_8 = (float)fVar6;
  thunk_FUN_00483824(&local_8);
  return;
}


