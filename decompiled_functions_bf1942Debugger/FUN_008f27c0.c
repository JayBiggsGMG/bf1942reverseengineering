/*
 * Program: BF1942_r.exe
 * Function: FUN_008f27c0
 * Entry: 008f27c0
 * Naming: address-based
 */


void FUN_008f27c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_008f23fb();
    return;
  }
  return;
}


