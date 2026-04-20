/*
 * Program: BF1942_r.exe
 * Function: FUN_005c6aab
 * Entry: 005c6aab
 * Naming: address-based
 */


int FUN_005c6aab(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x58;
}


