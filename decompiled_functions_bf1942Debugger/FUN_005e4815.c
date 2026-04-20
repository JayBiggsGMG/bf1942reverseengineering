/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4815
 * Entry: 005e4815
 * Naming: address-based
 */


void FUN_005e4815(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  undefined1 local_28 [24];
  float local_10;
  float local_c;
  float local_8;
  
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))();
  local_10 = *(float *)(iVar3 + 0x30);
  local_c = *(float *)(iVar3 + 0x34);
  local_8 = *(float *)(iVar3 + 0x38);
  pfVar4 = (float *)thunk_FUN_0046e4f4(local_28,(float *)(param_1 + 0x30));
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  *(float *)(param_1 + 0x30) = local_10 + *pfVar4;
  *(float *)(param_1 + 0x34) = local_c + fVar1;
  *(float *)(param_1 + 0x38) = local_8 + fVar2;
  return;
}


