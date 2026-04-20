/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3f6c
 * Entry: 008e3f6c
 * Naming: address-based
 */


int FUN_008e3f6c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


