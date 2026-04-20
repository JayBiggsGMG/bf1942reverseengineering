/*
 * Program: BF1942_r.exe
 * Function: FUN_0069f318
 * Entry: 0069f318
 * Naming: address-based
 */


int FUN_0069f318(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


