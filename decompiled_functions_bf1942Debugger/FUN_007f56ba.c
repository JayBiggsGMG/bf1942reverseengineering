/*
 * Program: BF1942_r.exe
 * Function: FUN_007f56ba
 * Entry: 007f56ba
 * Naming: address-based
 */


void FUN_007f56ba(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  FUN_007f558b(param_4);
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  *(undefined1 *)(in_ECX + 9) = param_5;
  return;
}


