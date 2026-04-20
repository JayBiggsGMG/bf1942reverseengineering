/*
 * Program: BF1942_r.exe
 * Function: FUN_00510b56
 * Entry: 00510b56
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00510b56(int *param_1,float param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int *in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int *local_8;
  
  piVar1 = param_1;
  if ((float)_DAT_00c4d080 - (float)param_1[0x33] < 1.0) {
    return;
  }
  local_8 = in_ECX;
  param_1 = (int *)(**(code **)(*param_1 + 0x38))();
  piVar6 = *(int **)((int)param_1 + 0x4c);
  if (param_1 != (int *)piVar1[0x26]) {
    iVar3 = (**(code **)(*piVar6 + 0xc))();
    if (iVar3 != 0xc4c2) {
      return;
    }
    cVar2 = FUN_005c19d0();
    if (cVar2 == '\0') {
      return;
    }
    cVar2 = (**(code **)(*in_ECX + 0x70))(piVar1,0);
    if (cVar2 == '\0') {
      return;
    }
    piVar1[0x33] = (int)(float)_DAT_00c4d080;
    iVar3 = (**(code **)(*piVar1 + 0x38))();
    iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
    if (iVar3 != 0x9493) {
      return;
    }
    iVar3 = FUN_0057b6bd();
    piVar6 = *(int **)(iVar3 + 0x60);
    if (piVar6 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(*piVar1 + 0x38))();
    iVar3 = (int)param_1;
    piVar1 = *(int **)(iVar4 + 0x60);
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(**(int **)((int)param_1 + 0x4c) + 0xc))();
    if (iVar4 == 0xc4c2) {
      param_2 = *(float *)(*(int *)(iVar3 + 0x4c) + 0x368);
      pfVar5 = (float *)(**(code **)(*piVar6 + 0x38))();
      local_18 = param_2 * *pfVar5;
      local_14 = param_2 * pfVar5[1];
      local_10 = param_2 * pfVar5[2];
    }
    else {
      pfVar5 = (float *)(**(code **)(*piVar6 + 0x38))();
      local_18 = *pfVar5 * 0.7;
      local_14 = pfVar5[1] * 0.7;
      local_10 = pfVar5[2] * 0.7;
    }
    local_24 = local_18;
    fStack_20 = local_14;
    fStack_1c = local_10;
    (**(code **)(*piVar1 + 0x40))(&local_24);
    return;
  }
  if (((piVar6 != (int *)0x0) && (iVar3 = (**(code **)(*piVar6 + 0xc))(), iVar3 == 0x9493)) &&
     (cVar2 = FUN_0056a40a(), cVar2 == '\0')) {
    return;
  }
  param_1 = (int *)0x0;
  if (((char)local_8[0x1b] == '\0') || (cVar2 = (**(code **)(*piVar1 + 0x58))(), cVar2 == '\0')) {
    piVar6 = (int *)(**(code **)(*piVar1 + 0x38))();
    puVar11 = &param_1;
    uVar8 = 1;
    uVar9 = 0x40400000;
    uVar7 = 0x510d65;
    (**(code **)(*piVar6 + 0x34))(0x40400000,1,puVar11,0);
    piVar6 = (int *)FUN_005bda7f(uVar7,uVar9,uVar8,puVar11);
    if (piVar6 == (int *)0x0) goto LAB_00510ded;
    param_2 = (float)(**(code **)(*piVar6 + 0x48))();
  }
  else if (param_2._0_1_ == '\0') {
    iVar3 = (**(code **)(*DAT_00d34a3c + 0x38))(piVar1);
    if (iVar3 == 0) goto LAB_00510ded;
    piVar6 = (int *)(**(code **)(*piVar1 + 0x38))();
    uVar9 = 0;
    uVar7 = 0x41700000;
    (**(code **)(*piVar6 + 0x34))(0x41700000,0);
    param_2 = (float)FUN_005bd8fa(uVar7,uVar9);
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar1 + 0x38))();
    uVar10 = 0;
    uVar8 = 0;
    uVar9 = 0x41700000;
    uVar7 = 0x510d35;
    (**(code **)(*piVar6 + 0x34))(0x41700000,0,0,0);
    param_2 = (float)FUN_005bda7f(uVar7,uVar9,uVar8,uVar10);
  }
  if (param_2 != 0.0) {
    thunk_FUN_0042029c();
    iVar3 = FUN_0057b6bd();
    if (iVar3 == 0) {
      return;
    }
    piVar6 = (int *)thunk_FUN_004202ba();
    local_c = piVar1[0x2b];
    iVar3 = (**(code **)(*piVar6 + 0x74))();
    if ((local_c != iVar3) && (iVar3 = (**(code **)(*piVar6 + 0x74))(), iVar3 != 0)) {
      return;
    }
    param_2 = (float)*local_8;
    uVar7 = thunk_FUN_0042029c(0,0);
    cVar2 = (**(code **)((int)param_2 + 0x6c))(piVar1,uVar7);
    if (cVar2 == '\0') {
      return;
    }
    piVar1[0x33] = (int)(float)_DAT_00c4d080;
    return;
  }
LAB_00510ded:
  if (((((char)local_8[0x1b] != '\0') && (param_1 != (int *)0x0)) &&
      (cVar2 = (**(code **)(*piVar1 + 0x58))(), cVar2 == '\0')) &&
     ((piVar6 = (int *)(**(code **)(*param_1 + 0xc))(), piVar6 != (int *)0x0 &&
      (cVar2 = (**(code **)(*piVar6 + 0x58))(), cVar2 != '\0')))) {
    (**(code **)(*DAT_00d34a3c + 0x3c))(piVar1,piVar6);
  }
  return;
}


