/*
 * Program: BF1942_r.exe
 * Function: FUN_0068bab2
 * Entry: 0068bab2
 * Naming: address-based
 */


int FUN_0068bab2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


