/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba35a
 * Entry: 008ba35a
 * Naming: address-based
 */


void FUN_008ba35a(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0085c42d();
  in_ECX[6] = param_1;
  *in_ECX = &PTR_LAB_00bb21c8;
  return;
}


