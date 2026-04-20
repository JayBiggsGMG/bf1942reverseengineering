/*
 * Program: BF1942_r.exe
 * Function: FUN_006cd7d1
 * Entry: 006cd7d1
 * Naming: address-based
 */


int FUN_006cd7d1(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


