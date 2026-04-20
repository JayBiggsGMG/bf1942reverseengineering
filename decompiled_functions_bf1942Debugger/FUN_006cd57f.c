/*
 * Program: BF1942_r.exe
 * Function: FUN_006cd57f
 * Entry: 006cd57f
 * Naming: address-based
 */


int FUN_006cd57f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


