/*
 * Program: BF1942_r.exe
 * Function: FUN_004fa0bf
 * Entry: 004fa0bf
 * Naming: address-based
 */


int FUN_004fa0bf(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xf0;
}


