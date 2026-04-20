/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae5e0
 * Entry: 006ae5e0
 * Naming: address-based
 */


int FUN_006ae5e0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 5;
}


