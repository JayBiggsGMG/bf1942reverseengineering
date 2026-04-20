/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb1da
 * Entry: 008bb1da
 * Naming: address-based
 */


void FUN_008bb1da(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  *in_ECX = &PTR_LAB_00bb258c;
  in_ECX[6] = param_1;
  in_ECX[7] = param_2;
  FUN_008ad0bb(in_ECX);
  FUN_008ad0bb(in_ECX);
  in_ECX[4] = param_3;
  return;
}


