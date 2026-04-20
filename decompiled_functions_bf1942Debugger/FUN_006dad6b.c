/*
 * Program: BF1942_r.exe
 * Function: FUN_006dad6b
 * Entry: 006dad6b
 * Naming: address-based
 */


int FUN_006dad6b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 5;
}


