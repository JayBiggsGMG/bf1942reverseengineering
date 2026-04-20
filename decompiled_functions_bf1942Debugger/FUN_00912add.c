/*
 * Program: BF1942_r.exe
 * Function: FUN_00912add
 * Entry: 00912add
 * Naming: address-based
 */


int FUN_00912add(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


