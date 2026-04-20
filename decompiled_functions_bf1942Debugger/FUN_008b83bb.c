/*
 * Program: BF1942_r.exe
 * Function: FUN_008b83bb
 * Entry: 008b83bb
 * Naming: address-based
 */


void FUN_008b83bb(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  in_ECX[4] = param_1;
  *in_ECX = &PTR_FUN_00bb1df0;
  return;
}


