/*
 * Program: BF1942_r.exe
 * Function: FUN_0065ba87
 * Entry: 0065ba87
 * Naming: address-based
 */


void FUN_0065ba87(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = *param_4;
  FUN_006326bf(param_4 + 1);
  *(undefined1 *)((int)in_ECX + 0x61) = 0;
  *(undefined1 *)(in_ECX + 0x18) = param_5;
  return;
}


