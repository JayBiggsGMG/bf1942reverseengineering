/*
 * Program: BF1942_r.exe
 * Function: FUN_0096a5fb
 * Entry: 0096a5fb
 * Naming: address-based
 */


void FUN_0096a5fb(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  FUN_009671da(0);
  *(undefined1 *)(in_ECX + 9) = 0;
  in_ECX[10] = 0;
  in_ECX[7] = param_2;
  in_ECX[8] = param_3;
  return;
}


