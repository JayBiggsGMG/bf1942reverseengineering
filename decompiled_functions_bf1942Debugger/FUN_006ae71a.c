/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae71a
 * Entry: 006ae71a
 * Naming: address-based
 */


int FUN_006ae71a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x38;
}


