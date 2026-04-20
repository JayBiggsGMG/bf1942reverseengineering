/*
 * Program: BF1942_r.exe
 * Function: FUN_007b248b
 * Entry: 007b248b
 * Naming: address-based
 */


void FUN_007b248b(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x80) = param_1;
  return;
}


