/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004837de
 * Entry: 0040ac7c
 * Naming: address-based
 */


void thunk_FUN_004837de(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 *in_ECX;
  
  puVar1 = param_1;
  if (in_ECX != param_1) {
    thunk_FUN_004262b9(&param_1,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
    *in_ECX = *puVar1;
    thunk_FUN_00426244(puVar1);
  }
  return;
}


