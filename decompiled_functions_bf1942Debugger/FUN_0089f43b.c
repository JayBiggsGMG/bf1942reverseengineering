/*
 * Program: BF1942_r.exe
 * Function: FUN_0089f43b
 * Entry: 0089f43b
 * Naming: address-based
 */


int FUN_0089f43b(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  FUN_0089f3f7(param_1);
  iVar2 = FUN_0089f238(param_2);
  return iVar2 + (uVar1 & 0xffffffc0);
}


