/*
 * Program: BF1942_r.exe
 * Function: FUN_0087e61f
 * Entry: 0087e61f
 * Naming: address-based
 */


float10 FUN_0087e61f(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float10 fVar7;
  undefined4 uVar8;
  float *pfVar9;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar3 = param_2;
  if (*(int *)(in_ECX + 0x18) == 0) {
    *(undefined1 *)(in_ECX + 5) = 1;
    return (float10)0.0;
  }
  fVar7 = (float10)FUN_0050c9af(*(undefined4 *)(in_ECX + 8));
  local_c = (float)fVar7;
  fVar7 = (float10)(**(code **)(*param_2 + 0xf4))();
  local_8 = (float)((fVar7 + (float10)local_c) * (fVar7 + (float10)local_c));
  iVar5 = 0;
  if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
    iVar5 = **(int **)(in_ECX + 0x14);
  }
  fVar2 = *param_1 - *(float *)(iVar5 + 8);
  iVar5 = 0;
  if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
    iVar5 = **(int **)(in_ECX + 0x14);
  }
  fVar1 = param_1[2] - *(float *)(iVar5 + 0x10);
  fVar2 = fVar2 * fVar2 + fVar1 * fVar1;
  if (*(int *)(in_ECX + 0x18) == 1) {
    if (fVar2 < local_8) {
      *(undefined1 *)(in_ECX + 6) = 0;
      *(undefined1 *)(in_ECX + 5) = 1;
      return (float10)0.0;
    }
    iVar5 = 0;
    if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
      iVar5 = **(int **)(in_ECX + 0x14);
    }
    uVar6 = *(undefined4 *)(iVar5 + 0x14);
    FUN_007ff5c1(uVar6);
    local_c = (float)FUN_0080074e(uVar6);
    if (local_c == 0.0) {
      if (*(char *)(in_ECX + 6) == '\0') {
        param_1 = (float *)0x3f800000;
        param_2 = (int *)fVar2;
      }
      else {
        param_1 = (float *)0x0;
        param_2 = (int *)fVar2;
      }
    }
    else {
      iVar5 = (**(code **)(*param_2 + 0xd4))();
      if (*(int *)((int)local_c + 0x70 + iVar5 * 4) == 0) {
        local_18 = *param_1;
        local_14 = param_1[1];
        local_10 = param_1[2];
        cVar4 = FUN_0082deb7(&local_18);
        if (cVar4 == '\0') {
          iVar5 = (**(code **)(*param_2 + 0xd4))();
          fVar1 = *(float *)((int)local_c + 0x94 + iVar5 * 4);
          param_2 = (int *)(fVar2 - fVar1 * fVar1);
          param_1 = (float *)0x3f800000;
        }
        else {
          param_1 = (float *)0x0;
          param_2 = (int *)0x0;
        }
      }
      else {
        param_1 = (float *)0x40000000;
        param_2 = (int *)fVar2;
      }
      if (*(char *)(in_ECX + 6) != '\0') {
        pfVar9 = &local_14;
        local_14 = 0.0;
        local_10 = 0.0;
        uVar8 = 0x3f666666;
        uVar6 = (**(code **)(*piVar3 + 0xd4))(0x3f666666,pfVar9);
        FUN_008310e0(uVar6,uVar8,pfVar9);
        iVar5 = 0;
        if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
          iVar5 = **(int **)(in_ECX + 0x14);
        }
        *(float *)(iVar5 + 8) = local_14;
        iVar5 = 0;
        if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
          iVar5 = **(int **)(in_ECX + 0x14);
        }
        *(float *)(iVar5 + 0x10) = local_10;
        *(undefined1 *)(in_ECX + 6) = 0;
      }
    }
    if (local_8 + local_8 <= (float)param_2) {
      *(undefined1 *)(in_ECX + 5) = 0;
    }
    else {
      *(undefined1 *)(in_ECX + 5) = 1;
    }
    uVar6 = 0x3dcccccd;
    fVar7 = (float10)FUN_006038ce(0x3f800000,(float)param_2 / (local_8 * 4.0));
    fVar7 = (float10)FUN_004ef93d((float)fVar7,uVar6);
    return fVar7 * (float10)(float)param_1;
  }
  if (fVar2 < local_8) {
LAB_0087e8aa:
    FUN_0087e5cf();
    *(undefined1 *)(in_ECX + 4) = 1;
  }
  else {
    iVar5 = 0;
    if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
      iVar5 = **(int **)(in_ECX + 0x14);
    }
    uVar6 = *(undefined4 *)(iVar5 + 0x14);
    FUN_007ff5c1(uVar6);
    iVar5 = FUN_0080074e(uVar6);
    if (iVar5 == 0) {
      if (*(char *)(in_ECX + 6) == '\0') goto LAB_0087e8b9;
      goto LAB_0087e8aa;
    }
    local_18 = *param_1;
    local_14 = param_1[1];
    local_10 = param_1[2];
    cVar4 = FUN_0082deb7(&local_18);
    if (cVar4 != '\0') goto LAB_0087e8aa;
    if (*(char *)(in_ECX + 6) == '\0') goto LAB_0087e8b9;
    pfVar9 = &local_14;
    local_14 = 0.0;
    local_10 = 0.0;
    uVar8 = 0x3f666666;
    uVar6 = (**(code **)(*param_2 + 0xd4))(0x3f666666,pfVar9);
    FUN_008310e0(uVar6,uVar8,pfVar9);
    iVar5 = 0;
    if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
      iVar5 = **(int **)(in_ECX + 0x14);
    }
    *(float *)(iVar5 + 8) = local_14;
    iVar5 = 0;
    if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
      iVar5 = **(int **)(in_ECX + 0x14);
    }
    *(float *)(iVar5 + 0x10) = local_10;
  }
  *(undefined1 *)(in_ECX + 6) = 0;
LAB_0087e8b9:
  return (float10)1.0;
}


