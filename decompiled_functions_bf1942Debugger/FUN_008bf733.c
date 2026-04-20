/*
 * Program: BF1942_r.exe
 * Function: FUN_008bf733
 * Entry: 008bf733
 * Naming: address-based
 */


void FUN_008bf733(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00bb32e8;
  in_ECX[2] = param_1;
  return;
}


