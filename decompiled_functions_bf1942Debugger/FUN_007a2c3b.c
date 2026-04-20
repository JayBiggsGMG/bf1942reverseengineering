/*
 * Program: BF1942_r.exe
 * Function: FUN_007a2c3b
 * Entry: 007a2c3b
 * Naming: address-based
 */


void FUN_007a2c3b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_00906d1d(param_3);
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  *in_ECX = &PTR_FUN_00b91970;
  return;
}


