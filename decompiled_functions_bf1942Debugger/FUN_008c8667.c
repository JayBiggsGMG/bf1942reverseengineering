/*
 * Program: BF1942_r.exe
 * Function: FUN_008c8667
 * Entry: 008c8667
 * Naming: address-based
 */


int FUN_008c8667(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


