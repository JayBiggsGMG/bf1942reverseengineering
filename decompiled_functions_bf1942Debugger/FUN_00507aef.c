/*
 * Program: BF1942_r.exe
 * Function: FUN_00507aef
 * Entry: 00507aef
 * Naming: address-based
 */


void FUN_00507aef(undefined1 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00b38ea4;
  *(undefined1 *)(in_ECX + 3) = param_1;
  return;
}


