/*
 * Program: BF1942_r.exe
 * Function: FUN_006cd7be
 * Entry: 006cd7be
 * Naming: address-based
 */


int FUN_006cd7be(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


