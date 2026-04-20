/*
 * Program: BF1942_r.exe
 * Function: FUN_006bb37e
 * Entry: 006bb37e
 * Naming: address-based
 */


int FUN_006bb37e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x3c;
}


