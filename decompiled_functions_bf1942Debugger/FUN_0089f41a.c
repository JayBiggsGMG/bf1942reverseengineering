/*
 * Program: BF1942_r.exe
 * Function: FUN_0089f41a
 * Entry: 0089f41a
 * Naming: address-based
 */


int FUN_0089f41a(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  FUN_0089f3f7(param_1);
  iVar2 = FUN_0089f1bc(param_2);
  return iVar2 + (uVar1 & 0xffffffc0);
}


