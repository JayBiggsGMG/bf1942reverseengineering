/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1b56
 * Entry: 008c1b56
 * Naming: address-based
 */


void FUN_008c1b56(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008c1b0b(param_1);
  FUN_008c17c0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
               *(undefined1 *)(in_ECX + 0x10));
  return;
}


