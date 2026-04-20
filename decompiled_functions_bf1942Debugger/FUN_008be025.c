/*
 * Program: BF1942_r.exe
 * Function: FUN_008be025
 * Entry: 008be025
 * Naming: address-based
 */


void FUN_008be025(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  *in_ECX = &PTR_FUN_00bb2f08;
  in_ECX[4] = param_3;
  return;
}


