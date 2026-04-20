/*
 * Program: BF1942_r.exe
 * Function: FUN_005069b8
 * Entry: 005069b8
 * Naming: address-based
 */


void FUN_005069b8(undefined1 param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = param_1;
  *in_ECX = &PTR_LAB_00b38dfc;
  *(undefined1 *)((int)in_ECX + 0xd) = param_2;
  return;
}


