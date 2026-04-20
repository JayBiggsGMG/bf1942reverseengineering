/*
 * Program: BF1942_r.exe
 * Function: FUN_0088bd4d
 * Entry: 0088bd4d
 * Naming: address-based
 */


int FUN_0088bd4d(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


