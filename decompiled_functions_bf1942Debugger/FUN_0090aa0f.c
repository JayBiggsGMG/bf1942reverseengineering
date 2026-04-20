/*
 * Program: BF1942_r.exe
 * Function: FUN_0090aa0f
 * Entry: 0090aa0f
 * Naming: address-based
 */


void FUN_0090aa0f(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[1] = param_1;
  *in_ECX = &PTR_LAB_00bc0210;
  in_ECX[2] = param_2;
  return;
}


