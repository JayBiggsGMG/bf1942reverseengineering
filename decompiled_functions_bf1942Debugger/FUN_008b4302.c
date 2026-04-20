/*
 * Program: BF1942_r.exe
 * Function: FUN_008b4302
 * Entry: 008b4302
 * Naming: address-based
 */


void FUN_008b4302(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bb15e4;
  in_ECX[3] = param_2;
  return;
}


