/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae65a
 * Entry: 006ae65a
 * Naming: address-based
 */


int FUN_006ae65a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


