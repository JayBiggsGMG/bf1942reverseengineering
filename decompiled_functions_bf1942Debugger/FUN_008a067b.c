/*
 * Program: BF1942_r.exe
 * Function: FUN_008a067b
 * Entry: 008a067b
 * Naming: address-based
 */


int FUN_008a067b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


