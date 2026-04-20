/*
 * Program: BF1942_r.exe
 * Function: FUN_006ca5e3
 * Entry: 006ca5e3
 * Naming: address-based
 */


int FUN_006ca5e3(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


