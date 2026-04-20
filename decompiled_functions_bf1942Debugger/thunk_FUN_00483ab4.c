/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00483ab4
 * Entry: 00402518
 * Naming: address-based
 */


void thunk_FUN_00483ab4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  thunk_FUN_004826c7(param_4);
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  *(undefined1 *)(in_ECX + 0xd) = param_5;
  return;
}


