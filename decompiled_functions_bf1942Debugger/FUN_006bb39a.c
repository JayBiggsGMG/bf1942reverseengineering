/*
 * Program: BF1942_r.exe
 * Function: FUN_006bb39a
 * Entry: 006bb39a
 * Naming: address-based
 */


int FUN_006bb39a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x3c;
}


