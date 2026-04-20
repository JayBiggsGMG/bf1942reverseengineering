/*
 * Program: BF1942_r.exe
 * Function: FUN_008c01c3
 * Entry: 008c01c3
 * Naming: address-based
 */


void FUN_008c01c3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_008e1f0d(param_2,param_3);
  *in_ECX = &PTR_FUN_00bb34bc;
  in_ECX[8] = param_1;
  FUN_00833b2e(in_ECX);
  return;
}


