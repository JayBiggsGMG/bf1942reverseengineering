/*
 * Program: BF1942_r.exe
 * Function: FUN_008aea89
 * Entry: 008aea89
 * Naming: address-based
 */


void FUN_008aea89(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  FUN_008aea0e(param_4);
  *(undefined1 *)((int)in_ECX + 0x2d) = 0;
  *(undefined1 *)(in_ECX + 0xb) = param_5;
  return;
}


