/*
 * Program: BF1942_r.exe
 * Function: FUN_0069f2a8
 * Entry: 0069f2a8
 * Naming: address-based
 */


int FUN_0069f2a8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 5;
}


