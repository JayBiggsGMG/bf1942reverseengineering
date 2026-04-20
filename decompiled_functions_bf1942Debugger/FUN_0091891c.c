/*
 * Program: BF1942_r.exe
 * Function: FUN_0091891c
 * Entry: 0091891c
 * Naming: address-based
 */


int FUN_0091891c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
}


