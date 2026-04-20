/*
 * Program: BF1942_r.exe
 * Function: FUN_0088eb84
 * Entry: 0088eb84
 * Naming: address-based
 */


int FUN_0088eb84(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}


