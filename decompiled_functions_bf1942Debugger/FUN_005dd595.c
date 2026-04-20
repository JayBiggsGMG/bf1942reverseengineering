/*
 * Program: BF1942_r.exe
 * Function: FUN_005dd595
 * Entry: 005dd595
 * Naming: address-based
 */


void FUN_005dd595(float *param_1,int *param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float *in_ECX;
  float *in_EDX;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 local_74 [12];
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float *local_10;
  float *local_c;
  float *local_8;
  
  piVar1 = (int *)param_2[0x17];
  if (piVar1 == (int *)0x0) {
    *in_ECX = 0.0;
    in_ECX[1] = 0.0;
    in_ECX[2] = 0.0;
  }
  else {
    local_10 = in_ECX;
    iVar3 = (**(code **)(*piVar1 + 0x1c))();
    local_c = (float *)(iVar3 + 0xc);
    local_8 = (float *)(**(code **)(*piVar1 + 0x1c))();
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x3c))();
    local_34 = *in_EDX;
    puVar5 = local_74;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_34 = local_34 - local_44;
    fStack_30 = in_EDX[1] - local_40;
    fStack_2c = in_EDX[2] - local_3c;
    local_28 = local_34;
    local_24 = fStack_30;
    local_20 = fStack_2c;
    FUN_005b9588();
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    thunk_FUN_0046e40e(&local_34,&local_1c);
    if (*param_1 != -4711.0) {
      local_1c = *param_1;
    }
    fVar2 = *local_8 + 0.4;
    if ((local_1c < fVar2) || (fVar2 = *local_c - 0.4, fVar2 < local_1c)) {
      local_1c = fVar2;
    }
    if (*param_1 == -4711.0) {
      *param_1 = local_1c;
    }
    pfVar6 = &local_1c;
    local_14 = -0.48;
    (**(code **)(*param_2 + 0x3c))(pfVar6);
    FUN_005c7a28(pfVar6);
    *local_10 = local_1c;
    local_10[1] = local_18;
    local_10[2] = local_14;
  }
  return;
}


