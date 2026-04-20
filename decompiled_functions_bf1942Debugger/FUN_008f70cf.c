/*
 * Program: BF1942_r.exe
 * Function: FUN_008f70cf
 * Entry: 008f70cf
 * Naming: address-based
 */


void FUN_008f70cf(undefined1 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_2);
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *(undefined1 *)(in_ECX + 2) = param_1;
  *in_ECX = &PTR_FUN_00bb9720;
  return;
}


