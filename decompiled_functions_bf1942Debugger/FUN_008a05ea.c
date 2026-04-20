/*
 * Program: BF1942_r.exe
 * Function: FUN_008a05ea
 * Entry: 008a05ea
 * Naming: address-based
 */


int FUN_008a05ea(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


