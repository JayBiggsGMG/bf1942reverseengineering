/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041c240
 * Entry: 00407211
 * Naming: address-based
 */


void thunk_FUN_0041c240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  thunk_FUN_0041bde3(param_4);
  *(undefined1 *)((int)in_ECX + 0x49) = 0;
  *(undefined1 *)(in_ECX + 0x12) = param_5;
  return;
}


