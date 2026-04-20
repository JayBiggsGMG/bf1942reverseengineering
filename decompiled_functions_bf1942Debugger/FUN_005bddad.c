/*
 * Program: BF1942_r.exe
 * Function: FUN_005bddad
 * Entry: 005bddad
 * Naming: address-based
 */


void FUN_005bddad(void)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(*DAT_00c285dc + 0x58))();
  iVar3 = (**(code **)(*DAT_00c06104 + 0x10c))();
  pfVar1 = (float *)(*(int *)(in_ECX + 0x120) + 0x210);
  *(float *)(in_ECX + 0x13c) =
       (1.0 - (float)iVar2 / (float)iVar3) *
       (*(float *)(*(int *)(in_ECX + 0x120) + 0x214) - *pfVar1) + *pfVar1;
  return;
}


