/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e809
 * Entry: 0091e809
 * Naming: address-based
 */


void FUN_0091e809(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int in_ECX;
  float *pfVar6;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 0xbc) == 0) {
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xb4) = 0;
    *(undefined4 *)(in_ECX + 0xb8) = 0;
  }
  else {
    pfVar6 = (float *)(in_ECX + 0xb0);
    local_20 = *pfVar6;
    local_1c = *(float *)(in_ECX + 0xb4);
    local_18 = *(float *)(in_ECX + 0xb8);
    local_8 = in_ECX;
    iVar3 = thunk_FUN_0046e067();
    if (*(int **)(iVar3 + 0x60) == (int *)0x0) {
      pfVar4 = &local_14;
      local_14 = 0.0;
      local_10 = 0.0;
      local_c = 0.0;
    }
    else {
      pfVar4 = (float *)(**(code **)(**(int **)(iVar3 + 0x60) + 0x38))();
    }
    *pfVar6 = *pfVar4;
    *(float *)(in_ECX + 0xb4) = pfVar4[1];
    *(float *)(in_ECX + 0xb8) = pfVar4[2];
    if (param_1 != 0.0) {
      local_14 = *pfVar6 - local_20;
      local_10 = *(float *)(in_ECX + 0xb4) - local_1c;
      local_c = *(float *)(in_ECX + 0xb8) - local_18;
      puVar5 = (undefined4 *)thunk_FUN_004919c3(&local_20,param_1);
      uVar1 = puVar5[2];
      uVar2 = *puVar5;
      *(undefined4 *)(local_8 + 0xa4) = puVar5[1];
      *(undefined4 *)(local_8 + 0xa8) = uVar1;
      *(undefined4 *)(local_8 + 0xa0) = uVar2;
    }
  }
  return;
}


