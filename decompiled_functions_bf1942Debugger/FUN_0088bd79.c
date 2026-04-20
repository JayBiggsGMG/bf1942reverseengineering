/*
 * Program: BF1942_r.exe
 * Function: FUN_0088bd79
 * Entry: 0088bd79
 * Naming: address-based
 */


int FUN_0088bd79(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


