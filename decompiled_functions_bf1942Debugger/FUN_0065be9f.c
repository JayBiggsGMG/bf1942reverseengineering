/*
 * Program: BF1942_r.exe
 * Function: FUN_0065be9f
 * Entry: 0065be9f
 * Naming: address-based
 */


void FUN_0065be9f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = *param_4;
  FUN_0065bb0e(param_4 + 1);
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 7) = param_5;
  return;
}


