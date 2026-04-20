/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba3cf
 * Entry: 008ba3cf
 * Naming: address-based
 */


void FUN_008ba3cf(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008b7fe5();
  *in_ECX = &PTR_LAB_00bb21e0;
  in_ECX[4] = param_2;
  in_ECX[6] = param_1;
  FUN_008ad0bb(in_ECX);
  return;
}


