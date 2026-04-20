/*
 * Program: BF1942_r.exe
 * Function: FUN_00724fbc
 * Entry: 00724fbc
 * Naming: address-based
 */


int FUN_00724fbc(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x14;
}


