/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd7b7
 * Entry: 008bd7b7
 * Naming: address-based
 */


void FUN_008bd7b7(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[2] = param_1;
  *(undefined1 *)((int)in_ECX + 0xd) = param_2;
  *in_ECX = &PTR_FUN_00bb2da8;
  in_ECX[4] = param_3;
  return;
}


