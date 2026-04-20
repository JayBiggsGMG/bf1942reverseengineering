/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047770e
 * Entry: 00402045
 * Naming: address-based
 */


void thunk_FUN_0047770e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  thunk_FUN_00473fe1(param_4);
  *(undefined1 *)((int)in_ECX + 0x45) = 0;
  *(undefined1 *)(in_ECX + 0x11) = param_5;
  return;
}


