/*
 * Program: BF1942_r.exe
 * Function: FUN_0061bbc8
 * Entry: 0061bbc8
 * Naming: address-based
 */


int FUN_0061bbc8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
}


