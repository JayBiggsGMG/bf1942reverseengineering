/*
 * Program: BF1942_r.exe
 * Function: FUN_006b78d4
 * Entry: 006b78d4
 * Naming: address-based
 */


int FUN_006b78d4(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


