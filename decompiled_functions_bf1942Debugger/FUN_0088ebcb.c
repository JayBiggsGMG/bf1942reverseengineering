/*
 * Program: BF1942_r.exe
 * Function: FUN_0088ebcb
 * Entry: 0088ebcb
 * Naming: address-based
 */


int FUN_0088ebcb(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


