/*
 * Program: BF1942_r.exe
 * Function: FUN_005dd4ec
 * Entry: 005dd4ec
 * Naming: address-based
 */


void FUN_005dd4ec(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  int *in_EDX;
  undefined4 *puVar3;
  undefined4 local_64 [16];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 *local_c;
  int *local_8;
  
  if (param_1[0x17] == 0) {
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
  }
  else {
    local_c = in_ECX;
    local_8 = in_EDX;
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
    puVar3 = local_64;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_005b9588();
    iVar2 = (**(code **)(*local_8 + 0x3c))();
    local_18 = *(float *)(iVar2 + 0x30);
    local_14 = *(float *)(iVar2 + 0x34);
    local_10 = *(float *)(iVar2 + 0x38);
    iVar2 = (**(code **)(*param_1 + 0x3c))();
    local_18 = local_18 - *(float *)(iVar2 + 0x30);
    local_14 = local_14 - *(float *)(iVar2 + 0x34);
    local_10 = local_10 - *(float *)(iVar2 + 0x38);
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    thunk_FUN_0046e40e(&local_18,&local_24);
    *local_c = local_24;
    local_c[1] = local_20;
    local_c[2] = local_1c;
  }
  return;
}


