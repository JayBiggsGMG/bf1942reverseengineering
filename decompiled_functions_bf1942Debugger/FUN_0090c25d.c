/*
 * Program: BF1942_r.exe
 * Function: FUN_0090c25d
 * Entry: 0090c25d
 * Naming: address-based
 */


int FUN_0090c25d(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) <= *(int *)(in_ECX + 0xc) + param_2) {
    param_2 = *(int *)(in_ECX + 8) - *(int *)(in_ECX + 0xc);
  }
  if (param_2 != 0) {
    FUN_00900528(param_2);
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2;
  return param_2;
}


