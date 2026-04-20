/*
 * Program: BF1942_r.exe
 * Function: FUN_0088e415
 * Entry: 0088e415
 * Naming: address-based
 */


void FUN_0088e415(float *param_1,float *param_2)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float10 fVar12;
  int *in_stack_00000018;
  undefined4 local_7c [16];
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  int *local_10;
  undefined **local_c;
  char local_5;
  
  local_5 = '\x01';
  piVar2 = (int *)(**(code **)(*in_stack_00000018 + 0x10))();
  thunk_FUN_0042dbc5(0,0);
  local_c = &PTR_LAB_00bad704;
  FUN_0088e175(&local_c);
  iVar3 = thunk_FUN_0049cdff();
  if (iVar3 == 0) {
    local_5 = '\0';
    goto LAB_0088e709;
  }
  puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))();
  puVar11 = local_7c;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar11 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar11 = puVar11 + 1;
  }
  FUN_005b9588();
  uVar5 = thunk_FUN_0049cdff();
  if (uVar5 < 2) {
    piVar2 = *(int **)local_10[0x11];
  }
  else {
    local_18 = thunk_FUN_0049cdff();
    local_18 = local_18 + -1;
    local_c = (undefined **)(float)local_18;
    if (local_18 < 0) {
      local_c = (undefined **)((float)local_c + 4.2949673e+09);
    }
    FUN_005687fa();
    iVar3 = FUN_00921ea8();
    piVar2 = *(int **)(local_10[0x11] + iVar3 * 4);
  }
  local_10 = piVar2;
  piVar6 = (int *)FUN_0057b927();
  local_18 = (**(code **)(*piVar6 + 0x10))();
  local_c = (undefined **)*piVar6;
  iVar3 = (*(code *)local_c[5])();
  (*(code *)local_c[3])(iVar3 + -1);
  local_c = (undefined **)(**(code **)(*piVar6 + 0x20))();
  local_14 = (**(code **)(*piVar6 + 0x18))();
  if (local_c == (undefined **)0x0) {
    if (local_14 != 0) {
      FUN_005687fa();
      local_14 = local_14 + -1;
      iVar3 = FUN_00921ea8();
      iVar7 = (**(code **)(*piVar6 + 0x1c))();
      pfVar8 = (float *)(iVar7 + iVar3 * 0x10);
      *param_2 = *pfVar8;
      param_2[1] = pfVar8[1];
      param_2[2] = pfVar8[2];
      (**(code **)(*local_10 + 0x3c))();
      local_24 = 0.0;
      local_20 = 0.0;
      local_1c = 0.0;
      thunk_FUN_0046e39e(param_2,&local_24);
      goto LAB_0088e664;
    }
    local_5 = '\0';
    local_14 = 0;
  }
  else {
    FUN_005687fa();
    local_14 = (int)local_c + -1;
    local_14 = FUN_00921ea8();
    fVar12 = (float10)FUN_005687fa();
    local_c = (undefined **)(float)fVar12;
    fVar12 = (float10)FUN_005687fa();
    if ((float10)1.0 < (float10)(float)local_c + fVar12) {
      local_c = (undefined **)(1.0 - (float)local_c);
      fVar12 = (float10)1 - fVar12;
    }
    local_10 = (int *)(float)fVar12;
    iVar3 = (**(code **)(*piVar6 + 0x24))();
    iVar7 = (**(code **)(*piVar6 + 0x1c))();
    puVar1 = (ushort *)(iVar3 + local_14 * 8);
    pfVar9 = (float *)((uint)puVar1[1] * 0x10 + iVar7);
    pfVar8 = (float *)((uint)*puVar1 * 0x10 + iVar7);
    pfVar10 = (float *)((uint)puVar1[2] * 0x10 + iVar7);
    local_2c = pfVar10[1] - pfVar8[1];
    local_38 = local_2c * (float)local_10;
    local_34 = (pfVar10[2] - pfVar8[2]) * (float)local_10;
    local_28 = (pfVar9[2] - pfVar8[2]) * (float)local_c;
    local_24 = (*pfVar9 - *pfVar8) * (float)local_c + *pfVar8;
    local_20 = (pfVar9[1] - pfVar8[1]) * (float)local_c + pfVar8[1];
    local_1c = local_28 + pfVar8[2];
    *param_2 = (*pfVar10 - *pfVar8) * (float)local_10 + local_24;
    param_2[1] = local_20 + local_38;
    param_2[2] = local_1c + local_34;
    (**(code **)(*piVar2 + 0x3c))();
    local_24 = 0.0;
    local_20 = 0.0;
    local_1c = 0.0;
    thunk_FUN_0046e39e(param_2,&local_24);
LAB_0088e664:
    *param_1 = local_24;
    param_1[1] = local_20;
    param_1[2] = local_1c;
    thunk_FUN_0046e39e(param_1,param_2);
  }
  (**(code **)(*piVar6 + 0xc))(local_18);
LAB_0088e709:
  if (local_5 == '\0') {
    (**(code **)(*in_stack_00000018 + 0x44))();
    local_3c = 0;
    local_38 = 0.0;
    local_34 = 0.0;
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    pfVar8 = (float *)(**(code **)(*in_stack_00000018 + 0x18))();
    *param_1 = *pfVar8;
    param_1[1] = pfVar8[1];
    param_1[2] = pfVar8[2];
  }
  return;
}


