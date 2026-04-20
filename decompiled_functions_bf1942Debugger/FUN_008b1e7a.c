/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1e7a
 * Entry: 008b1e7a
 * Naming: address-based
 */


void FUN_008b1e7a(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  *in_ECX = &PTR_LAB_00bb10d0;
  in_ECX[2] = param_2;
  return;
}


