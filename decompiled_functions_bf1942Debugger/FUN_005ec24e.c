/*
 * Program: BF1942_r.exe
 * Function: FUN_005ec24e
 * Entry: 005ec24e
 * Naming: address-based
 */


int FUN_005ec24e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


