/*
 * Program: BF1942_r.exe
 * Function: FUN_005ec261
 * Entry: 005ec261
 * Naming: address-based
 */


int FUN_005ec261(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


