/*
 * Program: BF1942_r.exe
 * Function: FUN_006b4bf8
 * Entry: 006b4bf8
 * Naming: address-based
 */


void FUN_006b4bf8(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006b4b0e();
  *(uint *)(in_ECX + 0x294) = -(uint)(iVar1 != 0) & param_1;
  return;
}


