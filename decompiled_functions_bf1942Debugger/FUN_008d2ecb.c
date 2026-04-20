/*
 * Program: BF1942_r.exe
 * Function: FUN_008d2ecb
 * Entry: 008d2ecb
 * Naming: address-based
 */


int FUN_008d2ecb(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
}


