/*
 * Program: BF1942_r.exe
 * Function: FUN_0061bcde
 * Entry: 0061bcde
 * Naming: address-based
 */


int FUN_0061bcde(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
}


