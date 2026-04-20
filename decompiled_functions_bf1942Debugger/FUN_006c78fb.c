/*
 * Program: BF1942_r.exe
 * Function: FUN_006c78fb
 * Entry: 006c78fb
 * Naming: address-based
 */


int FUN_006c78fb(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


