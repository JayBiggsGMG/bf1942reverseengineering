/*
 * Program: BF1942_r.exe
 * Function: FUN_00631a7a
 * Entry: 00631a7a
 * Naming: address-based
 */


int FUN_00631a7a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
}


