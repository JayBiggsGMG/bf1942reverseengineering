/*
 * Program: BF1942_r.exe
 * Function: FUN_00911227
 * Entry: 00911227
 * Naming: address-based
 */


void FUN_00911227(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  FUN_00910ea8(param_4);
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  *(undefined1 *)(in_ECX + 0xc) = param_5;
  return;
}


