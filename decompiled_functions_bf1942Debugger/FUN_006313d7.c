/*
 * Program: BF1942_r.exe
 * Function: FUN_006313d7
 * Entry: 006313d7
 * Naming: address-based
 */


int FUN_006313d7(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x98;
}


