/*
 * Program: BF1942_r.exe
 * Function: FUN_008f2773
 * Entry: 008f2773
 * Naming: address-based
 */


void FUN_008f2773(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x6c) != '\0') {
    *(undefined1 *)(in_ECX + 0x6c) = 0;
    FUN_008ff332();
  }
  return;
}


