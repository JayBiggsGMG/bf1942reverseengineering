/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0cd3
 * Entry: 005b0cd3
 * Naming: address-based
 */


int FUN_005b0cd3(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


