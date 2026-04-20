/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc4bb
 * Entry: 008dc4bb
 * Naming: address-based
 */


bool FUN_008dc4bb(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  param_2 = in_ECX[1] + param_2;
  param_1 = *in_ECX + param_1;
  FUN_008d2508(param_1,param_2);
  iVar1 = FUN_008041da(param_1,param_2);
  return iVar1 != 0;
}


