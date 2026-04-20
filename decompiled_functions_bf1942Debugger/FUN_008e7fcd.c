/*
 * Program: BF1942_r.exe
 * Function: FUN_008e7fcd
 * Entry: 008e7fcd
 * Naming: address-based
 */


void FUN_008e7fcd(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  FUN_008e4796(0);
  in_ECX[7] = 0;
  *in_ECX = param_1;
  in_ECX[5] = param_2;
  *(undefined1 *)(in_ECX + 6) = param_3;
  return;
}


