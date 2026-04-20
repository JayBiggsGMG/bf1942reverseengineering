/*
 * Program: BF1942_r.exe
 * Function: FUN_0091b5a7
 * Entry: 0091b5a7
 * Naming: address-based
 */


int FUN_0091b5a7(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 4;
}


