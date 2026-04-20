/*
 * Program: BF1942_r.exe
 * Function: FUN_006b78e7
 * Entry: 006b78e7
 * Naming: address-based
 */


int FUN_006b78e7(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


