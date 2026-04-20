/*
 * Program: BF1942_r.exe
 * Function: FUN_006e9a77
 * Entry: 006e9a77
 * Naming: address-based
 */


int FUN_006e9a77(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}


