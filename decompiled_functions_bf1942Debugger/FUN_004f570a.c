/*
 * Program: BF1942_r.exe
 * Function: FUN_004f570a
 * Entry: 004f570a
 * Naming: address-based
 */


void FUN_004f570a(undefined4 param_1)

{
  int in_ECX;
  
  FUN_004f5513(param_1);
  FUN_004f24e4(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
               *(undefined1 *)(in_ECX + 0x10));
  return;
}


