/*
 * Program: BF1942_r.exe
 * Function: FUN_008f2808
 * Entry: 008f2808
 * Naming: address-based
 */


void FUN_008f2808(undefined4 param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x18) != '\0') && (*(int *)(in_ECX + 0x14) != 0)) {
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x50) = param_1;
  }
  return;
}


