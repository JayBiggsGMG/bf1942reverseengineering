/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d74b
 * Entry: 0091d74b
 * Naming: address-based
 */


int FUN_0091d74b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


