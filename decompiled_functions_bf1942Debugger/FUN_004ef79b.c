/*
 * Program: BF1942_r.exe
 * Function: FUN_004ef79b
 * Entry: 004ef79b
 * Naming: address-based
 */


void FUN_004ef79b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
                 undefined1 param_5)

{
  undefined2 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  uVar1 = *param_4;
  *(undefined1 *)((int)in_ECX + 0xf) = 0;
  *(undefined2 *)(in_ECX + 3) = uVar1;
  *(undefined1 *)((int)in_ECX + 0xe) = param_5;
  return;
}


