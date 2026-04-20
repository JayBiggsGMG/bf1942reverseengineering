/*
 * Program: BF1942_r.exe
 * Function: FUN_008f27f3
 * Entry: 008f27f3
 * Naming: address-based
 */


void FUN_008f27f3(undefined1 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x3c) = param_1;
  }
  return;
}


