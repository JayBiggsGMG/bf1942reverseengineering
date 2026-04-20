/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae6c4
 * Entry: 006ae6c4
 * Naming: address-based
 */


int FUN_006ae6c4(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 5;
}


