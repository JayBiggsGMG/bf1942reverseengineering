/*
 * Program: BF1942_r.exe
 * Function: FUN_007f94fe
 * Entry: 007f94fe
 * Naming: address-based
 */


void FUN_007f94fe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  FUN_007f9017(param_4);
  *(undefined1 *)((int)in_ECX + 0x2d) = 0;
  *(undefined1 *)(in_ECX + 0xb) = param_5;
  return;
}


