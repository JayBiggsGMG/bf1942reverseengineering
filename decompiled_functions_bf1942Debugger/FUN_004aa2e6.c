/*
 * Program: BF1942_r.exe
 * Function: FUN_004aa2e6
 * Entry: 004aa2e6
 * Naming: address-based
 */


int FUN_004aa2e6(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x28;
}


