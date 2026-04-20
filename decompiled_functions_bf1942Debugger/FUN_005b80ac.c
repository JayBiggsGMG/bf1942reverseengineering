/*
 * Program: BF1942_r.exe
 * Function: FUN_005b80ac
 * Entry: 005b80ac
 * Naming: address-based
 */


int FUN_005b80ac(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
}


