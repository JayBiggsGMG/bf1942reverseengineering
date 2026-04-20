/*
 * Program: BF1942_r.exe
 * Function: FUN_008b784c
 * Entry: 008b784c
 * Naming: address-based
 */


void FUN_008b784c(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  *(undefined1 *)(in_ECX + 6) = param_1;
  *(undefined1 *)((int)in_ECX + 0x19) = param_2;
  *(undefined1 *)((int)in_ECX + 0x1a) = param_3;
  in_ECX[7] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_LAB_00bb1bec;
  in_ECX[4] = param_4;
  return;
}


