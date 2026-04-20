/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1372
 * Entry: 008c1372
 * Naming: address-based
 */


int FUN_008c1372(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}


