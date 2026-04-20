/*
 * Program: BF1942_r.exe
 * Function: FUN_008cd1c5
 * Entry: 008cd1c5
 * Naming: address-based
 */


void FUN_008cd1c5(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  int in_EDX;
  
  *param_1 = *in_ECX;
  FUN_008cd167(in_EDX - (int)in_ECX >> 2,param_2);
  return;
}


