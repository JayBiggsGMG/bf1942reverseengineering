/*
 * Program: BF1942_r.exe
 * Function: FUN_0074d53a
 * Entry: 0074d53a
 * Naming: address-based
 */


int FUN_0074d53a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


