/*
 * Program: BF1942_r.exe
 * Function: FUN_008df172
 * Entry: 008df172
 * Naming: address-based
 */


int FUN_008df172(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


