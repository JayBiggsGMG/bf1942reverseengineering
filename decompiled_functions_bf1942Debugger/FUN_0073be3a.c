/*
 * Program: BF1942_r.exe
 * Function: FUN_0073be3a
 * Entry: 0073be3a
 * Naming: address-based
 */


int FUN_0073be3a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


