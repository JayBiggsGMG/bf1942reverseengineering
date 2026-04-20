/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd796
 * Entry: 008bd796
 * Naming: address-based
 */


void FUN_008bd796(undefined4 param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bb2da8;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined1 *)((int)in_ECX + 0xd) = param_2;
  return;
}


