/*
 * Program: BF1942_r.exe
 * Function: FUN_006e12e5
 * Entry: 006e12e5
 * Naming: address-based
 */


bool FUN_006e12e5(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *in_ECX;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  double dVar15;
  float local_38;
  float local_24;
  int local_20;
  int local_1c;
  float local_14;
  float local_8;
  
  fVar3 = (float)(in_ECX[7] + -1);
  fVar4 = (float)(in_ECX[8] + -1);
  fVar1 = *(float *)(param_3 + 4) + param_1[1];
  fVar14 = (float10)FUN_006038ce(param_1[1],fVar1);
  local_24 = (float)fVar14;
  fVar14 = (float10)FUN_004ef93d(param_1[1],fVar1);
  local_38 = (float)fVar14;
  if ((float10)65535.0 < fVar14) {
    local_38 = 65535.0;
  }
  if (local_24 < 0.0) {
    local_24 = 0.0;
  }
  fVar5 = *param_2 - *param_1;
  dVar15 = fabs((double)fVar5);
  fVar6 = (float)dVar15;
  fVar7 = param_2[2] - param_1[2];
  dVar15 = fabs((double)fVar7);
  fVar8 = (float)dVar15;
  thunk_FUN_00420180();
  iVar11 = FUN_00921ea8();
  thunk_FUN_00420180();
  iVar12 = FUN_00921ea8();
  fVar14 = (float10)thunk_FUN_00420180();
  fVar1 = (float)((float10)*param_1 - fVar14);
  fVar14 = (float10)thunk_FUN_00420180();
  fVar2 = (float)((float10)param_1[2] - fVar14);
  if ((fVar6 == 0.0) && (fVar8 == 0.0)) {
    cVar10 = FUN_006e0f66(iVar11,iVar12,param_1,param_3,param_4);
    return cVar10 != '\0';
  }
  if (fVar6 <= fVar8) {
    dVar15 = fabs((double)(fVar5 / fVar7));
    fVar6 = fVar2;
    if (0.0 <= fVar7) {
      fVar6 = 1.0 - fVar2;
    }
    fVar6 = fVar6 * (float)dVar15;
    if (fVar5 < 0.0) {
      local_8 = -(fVar1 - fVar6);
    }
    else {
      local_8 = (fVar6 + fVar1) - 1.0;
    }
    fVar8 = (param_2[1] - param_1[1]) / fVar8;
    if (fVar7 < 0.0) {
      fVar2 = 1.0 - fVar2;
    }
    fVar1 = param_1[1] - fVar8 * fVar2;
    local_1c = iVar11;
    do {
      local_14 = fVar8 + fVar1;
      fVar14 = (float10)FUN_006038ce(fVar1,local_14);
      fVar1 = (float)fVar14;
      iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11);
      if (((((fVar1 <= (float)iVar13) ||
            (iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11 + 1), fVar1 <= (float)iVar13)) ||
           (iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11), fVar1 <= (float)iVar13)) ||
          (iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11 + 1), fVar1 <= (float)iVar13)) &&
         (cVar10 = FUN_006e0f66(iVar11,iVar12,param_1,param_3,param_4), cVar10 != '\0')) {
        return true;
      }
      if (local_8 <= 1.1920929e-07) {
        if (-1.1920929e-07 < local_8) {
          iVar13 = FUN_00921ea8();
          iVar11 = iVar11 + iVar13;
          local_1c = iVar11;
        }
      }
      else {
        iVar13 = FUN_00921ea8();
        iVar11 = iVar11 + iVar13;
        if ((float)iVar11 < 0.0) {
          return false;
        }
        if (fVar3 < (float)iVar11) {
          return false;
        }
        iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11);
        local_1c = iVar11;
        if ((((fVar1 <= (float)iVar13) ||
             (iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11 + 1), fVar1 <= (float)iVar13)) ||
            ((iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11), fVar1 <= (float)iVar13 ||
             (iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11 + 1), fVar1 <= (float)iVar13)))) &&
           (cVar10 = FUN_006e0f66(iVar11,iVar12,param_1,param_3,param_4), cVar10 != '\0')) {
          return true;
        }
      }
      iVar13 = FUN_00921ea8();
      iVar12 = iVar12 + iVar13;
      local_8 = (float)(extraout_ST0_00 + (float10)(float)dVar15);
      if (local_14 < local_24) {
        return false;
      }
      if (local_14 < local_38 == (local_14 == local_38)) {
        return false;
      }
      fVar1 = (float)local_1c;
      if (fVar1 < 0.0) {
        return false;
      }
      if (fVar1 < fVar3 == (fVar1 == fVar3)) {
        return false;
      }
      fVar2 = (float)iVar12;
      if (fVar2 < 0.0) {
        return false;
      }
      fVar1 = local_14;
    } while (fVar2 < fVar4 != (fVar2 == fVar4));
    return false;
  }
  dVar15 = fabs((double)(fVar7 / fVar5));
  fVar8 = (float)dVar15;
  if (fVar5 < 0.0) {
    fVar9 = fVar8 * fVar1;
    if (0.0 <= fVar7) {
      local_8 = (fVar9 + fVar2) - 1.0;
      goto LAB_006e14e6;
    }
  }
  else {
    fVar9 = (1.0 - fVar1) * fVar8;
    if (0.0 <= fVar7) {
      local_8 = (fVar9 + fVar2) - 1.0;
      goto LAB_006e14e6;
    }
  }
  local_8 = -(fVar2 - fVar9);
LAB_006e14e6:
  fVar6 = (param_2[1] - param_1[1]) / fVar6;
  if (fVar5 < 0.0) {
    fVar1 = 1.0 - fVar1;
  }
  fVar1 = param_1[1] - fVar6 * fVar1;
  local_20 = iVar12;
  do {
    local_14 = fVar6 + fVar1;
    fVar14 = (float10)FUN_006038ce(fVar1,local_14);
    fVar1 = (float)fVar14;
    iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11);
    if ((((fVar1 <= (float)iVar13) ||
         (iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11 + 1), fVar1 <= (float)iVar13)) ||
        ((iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11), fVar1 <= (float)iVar13 ||
         (iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11 + 1), fVar1 <= (float)iVar13)))) &&
       (cVar10 = FUN_006e0f66(iVar11,iVar12,param_1,param_3,param_4), cVar10 != '\0')) {
      return true;
    }
    if (local_8 <= 1.1920929e-07) {
      if (-1.1920929e-07 < local_8) {
        iVar13 = FUN_00921ea8();
        iVar12 = iVar12 + iVar13;
        local_20 = iVar12;
      }
    }
    else {
      iVar13 = FUN_00921ea8();
      iVar12 = iVar12 + iVar13;
      if ((float)iVar12 < 0.0) {
        return false;
      }
      if (fVar4 < (float)iVar12) {
        return false;
      }
      iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11);
      local_20 = iVar12;
      if (((((fVar1 <= (float)iVar13) ||
            (iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11 + 1), fVar1 <= (float)iVar13)) ||
           (iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11), fVar1 <= (float)iVar13)) ||
          (iVar13 = (**(code **)(*in_ECX + 0x1c))(iVar11 + 1), fVar1 <= (float)iVar13)) &&
         (cVar10 = FUN_006e0f66(iVar11,iVar12,param_1,param_3,param_4), cVar10 != '\0')) {
        return true;
      }
    }
    iVar13 = FUN_00921ea8();
    iVar11 = iVar11 + iVar13;
    local_8 = (float)(extraout_ST0 + (float10)fVar8);
    if (local_14 < local_24) {
      return false;
    }
    if (local_14 < local_38 == (local_14 == local_38)) {
      return false;
    }
    fVar1 = (float)iVar11;
    if (fVar1 < 0.0) {
      return false;
    }
    if (fVar1 < fVar3 == (fVar1 == fVar3)) {
      return false;
    }
    fVar2 = (float)local_20;
    if (fVar2 < 0.0) {
      return false;
    }
    fVar1 = local_14;
  } while (fVar2 < fVar4 != (fVar2 == fVar4));
  return false;
}


