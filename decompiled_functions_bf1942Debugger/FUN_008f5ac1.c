/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5ac1
 * Entry: 008f5ac1
 * Naming: address-based
 */


void FUN_008f5ac1(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_00906d1d(param_1);
  in_ECX[2] = param_2;
  *in_ECX = &PTR_FUN_00bb9140;
  return;
}


