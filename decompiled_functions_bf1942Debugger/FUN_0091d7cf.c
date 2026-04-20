/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d7cf
 * Entry: 0091d7cf
 * Naming: address-based
 */


int FUN_0091d7cf(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


