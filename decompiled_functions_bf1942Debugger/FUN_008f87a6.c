/*
 * Program: BF1942_r.exe
 * Function: FUN_008f87a6
 * Entry: 008f87a6
 * Naming: address-based
 */


void FUN_008f87a6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_00906267(param_1,param_2);
  in_ECX[5] = param_3;
  *in_ECX = &PTR_FUN_00bba470;
  return;
}


