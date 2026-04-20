/*
 * Program: BF1942_r.exe
 * Function: FUN_008c7a61
 * Entry: 008c7a61
 * Naming: address-based
 */


undefined4
FUN_008c7a61(float *param_1,float *param_2,float param_3,float param_4,float param_5,float param_6,
            char param_7,float *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int in_ECX;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  uint local_1c;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar8 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar8) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar8) = 0x1ac;
  fVar5 = param_1[1];
  fVar11 = (float10)thunk_FUN_004273e3();
  local_14 = (float)fVar11;
  fVar11 = (float10)thunk_FUN_004a9140(fVar5,(float)fVar11);
  local_8 = (float)fVar11;
  if (param_7 != '\0') {
    local_8 = (local_8 + 1.5079645) * 0.5;
  }
  bVar7 = false;
  local_c = 0;
  local_10 = 3.1415927 / (param_6 * 60.0 + 5.0);
  bVar10 = param_3 <= 0.01;
  if (bVar10) {
    param_3 = 0.0;
  }
  else {
    param_3 = 1.0 / param_3;
  }
  uVar9 = FUN_00921ea8();
  local_1c = 0;
  if (uVar9 != 0) {
    do {
      if (bVar10) {
        fVar11 = (float10)FUN_00568715();
        fVar11 = (float10)local_14 / (fVar11 * (float10)param_5);
      }
      else {
        FUN_00568715();
        fVar11 = (float10)FUN_00568702();
        fVar11 = -(fVar11 * (float10)param_3);
      }
      fVar5 = (float)fVar11;
      if (bVar10) {
        fVar11 = (float10)thunk_FUN_0049a05d();
        fVar11 = ((float10)fVar5 * (float10)param_4 * (float10)0.5 + fVar11 * (float10)param_5) *
                 (float10)fVar5;
      }
      else {
        fVar11 = (float10)thunk_FUN_004a9164();
        fVar12 = (float10)thunk_FUN_0049a05d();
        fVar11 = ((float10)fVar5 * (float10)param_4 +
                 (fVar12 * (float10)param_5 - (float10)param_3 * (float10)param_4) *
                 (float10)(float)((float10)1.0 - fVar11)) * (float10)param_3;
      }
      *(float *)(in_ECX + 0x7c) = fVar5 * 0.5;
      fVar1 = *param_2;
      fVar2 = param_2[2];
      fVar3 = *param_1;
      fVar6 = fVar5 * param_2[1] + param_1[1];
      fVar4 = param_1[2];
      fVar12 = (float10)thunk_FUN_004273e3();
      local_14 = (float)fVar12;
      iVar8 = _finite((double)fVar12);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = _finite((double)fVar6);
      if (iVar8 == 0) {
        return 0;
      }
      if (0.0 <= (float)fVar11 - fVar6) {
        if (local_8 <= -1.5393804) {
          return 0;
        }
        if (local_c == 0) {
          local_c = -1;
        }
        else if (0 < local_c) {
          bVar7 = true;
        }
        if (bVar7) {
          local_10 = local_10 * 0.5;
        }
        local_8 = local_8 - local_10;
        if (local_8 < -1.5393804) {
          local_8 = -1.5393804;
        }
      }
      else {
        if (1.5393804 <= local_8) {
          return 0;
        }
        if (local_c == 0) {
          local_c = 1;
        }
        else if (local_c < 0) {
          bVar7 = true;
        }
        if (bVar7) {
          local_10 = local_10 * 0.5;
        }
        local_8 = local_10 + local_8;
        if (1.5393804 < local_8) {
          local_8 = 1.5393804;
        }
      }
      local_1c = local_1c + bVar7;
    } while (local_1c < uVar9);
    if (bVar7) {
      fVar11 = (float10)FUN_00568715();
      fVar12 = (float10)thunk_FUN_0049a05d();
      *param_8 = (fVar5 * fVar1 + fVar3) * (float)(fVar11 / (float10)local_14);
      param_8[1] = (float)fVar12;
      param_8[2] = (fVar5 * fVar2 + fVar4) * (float)(fVar11 / (float10)local_14);
      fVar11 = (float10)thunk_FUN_00428c37();
      if ((float10)0.9 <= fVar11) {
        if (param_9 != (float *)0x0) {
          *param_9 = fVar5;
        }
        return 1;
      }
    }
  }
  return 0;
}


