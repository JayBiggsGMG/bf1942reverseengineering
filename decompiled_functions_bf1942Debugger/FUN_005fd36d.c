/*
 * Program: BF1942_r.exe
 * Function: FUN_005fd36d
 * Entry: 005fd36d
 * Naming: address-based
 */


void FUN_005fd36d(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_005b5e69();
  iVar1 = (**(code **)(*param_1 + 8))(0x8c230);
  *(uint *)(in_ECX + 0x9c) = -(uint)(iVar1 != 0) & iVar1 - 0x260U;
  return;
}


