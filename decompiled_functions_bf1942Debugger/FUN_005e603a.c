/*
 * Program: BF1942_r.exe
 * Function: FUN_005e603a
 * Entry: 005e603a
 * Naming: address-based
 */


int FUN_005e603a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}


