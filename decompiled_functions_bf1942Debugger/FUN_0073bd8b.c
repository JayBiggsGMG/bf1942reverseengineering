/*
 * Program: BF1942_r.exe
 * Function: FUN_0073bd8b
 * Entry: 0073bd8b
 * Naming: address-based
 */


int FUN_0073bd8b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


