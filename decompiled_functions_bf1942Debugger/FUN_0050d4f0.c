/*
 * Program: BF1942_r.exe
 * Function: FUN_0050d4f0
 * Entry: 0050d4f0
 * Naming: address-based
 */


int FUN_0050d4f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
}


