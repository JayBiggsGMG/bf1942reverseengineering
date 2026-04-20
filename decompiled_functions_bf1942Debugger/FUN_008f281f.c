/*
 * Program: BF1942_r.exe
 * Function: FUN_008f281f
 * Entry: 008f281f
 * Naming: address-based
 */


void FUN_008f281f(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x18) == '\0') {
    if (*(int *)(in_ECX + 0x14) != 0) {
      FUN_008f2450();
      return;
    }
  }
  else if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_008f2773();
    return;
  }
  return;
}


