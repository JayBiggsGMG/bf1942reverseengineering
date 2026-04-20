/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc553
 * Entry: 008dc553
 * Naming: address-based
 */


bool FUN_008dc553(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  param_2 = *(int *)(in_ECX + 0x20) + param_2;
  param_1 = *(int *)(in_ECX + 0x18) + param_1;
  FUN_008d2508(param_1,param_2);
  iVar1 = FUN_008041da(param_1,param_2);
  return iVar1 != 0;
}


