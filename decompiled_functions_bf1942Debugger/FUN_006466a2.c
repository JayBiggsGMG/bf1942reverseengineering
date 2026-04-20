/*
 * Program: BF1942_r.exe
 * Function: FUN_006466a2
 * Entry: 006466a2
 * Naming: address-based
 */


void FUN_006466a2(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x28);
  *(float *)(in_ECX + 0x6c) = param_1;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x9c)) {
    iVar2 = rand();
    iVar3 = rand();
    *(float *)(iVar1 + 0x58) = (float)(iVar2 % 1000) * param_1 * 0.001;
    *(float *)(iVar1 + 0x5c) = (float)(iVar3 % 1000) * param_1 * 0.001;
  }
  return;
}


