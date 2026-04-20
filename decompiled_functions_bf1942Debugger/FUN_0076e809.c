/*
 * Program: BF1942_r.exe
 * Function: FUN_0076e809
 * Entry: 0076e809
 * Naming: address-based
 */


void FUN_0076e809(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  uVar1 = *param_4;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  in_ECX[3] = uVar1;
  *(undefined1 *)(in_ECX + 4) = param_5;
  return;
}


