/*
 * Program: BF1942_r.exe
 * Function: FUN_008f2847
 * Entry: 008f2847
 * Naming: address-based
 */


void FUN_008f2847(undefined1 param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x18) == '\0') && (*(int *)(in_ECX + 0x14) != 0)) {
    *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x28) = param_1;
  }
  return;
}


