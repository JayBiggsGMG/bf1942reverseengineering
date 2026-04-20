/*
 * Program: BF1942_r.exe
 * Function: FUN_0063d194
 * Entry: 0063d194
 * Naming: address-based
 */


void FUN_0063d194(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = *param_4;
  FUN_0063686c(param_4 + 1);
  *(undefined1 *)((int)in_ECX + 0xa9) = 0;
  *(undefined1 *)(in_ECX + 0x2a) = param_5;
  return;
}


