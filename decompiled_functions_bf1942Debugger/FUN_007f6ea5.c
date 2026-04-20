/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6ea5
 * Entry: 007f6ea5
 * Naming: address-based
 */


int FUN_007f6ea5(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}


