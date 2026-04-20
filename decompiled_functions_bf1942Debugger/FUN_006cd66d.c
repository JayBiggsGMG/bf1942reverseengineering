/*
 * Program: BF1942_r.exe
 * Function: FUN_006cd66d
 * Entry: 006cd66d
 * Naming: address-based
 */


int FUN_006cd66d(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


