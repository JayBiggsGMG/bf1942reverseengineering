/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8126
 * Entry: 004c8126
 * Naming: address-based
 */


void FUN_004c8126(void)

{
  int in_ECX;
  
  while (*(int *)(in_ECX + 0x388) != 0) {
    FUN_004c7f92();
  }
  return;
}


