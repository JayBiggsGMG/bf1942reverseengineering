/*
 * Program: BF1942_r.exe
 * Function: FUN_008b8085
 * Entry: 008b8085
 * Naming: address-based
 */


void FUN_008b8085(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_008b7fe5();
  *(undefined1 *)(in_ECX + 9) = 0;
  in_ECX[8] = param_2;
  *(undefined1 *)((int)in_ECX + 0x26) = param_3;
  *in_ECX = &PTR_FUN_00bb1d18;
  *(undefined1 *)((int)in_ECX + 0x25) = 1;
  in_ECX[4] = param_4;
  in_ECX[6] = param_1;
  FUN_008ad0bb(in_ECX);
  FUN_00833b2e(in_ECX);
  return;
}


