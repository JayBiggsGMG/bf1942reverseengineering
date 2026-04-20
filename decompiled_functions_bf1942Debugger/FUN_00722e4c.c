/*
 * Program: BF1942_r.exe
 * Function: FUN_00722e4c
 * Entry: 00722e4c
 * Naming: address-based
 */


int FUN_00722e4c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


