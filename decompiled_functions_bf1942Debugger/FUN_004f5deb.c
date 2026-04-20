/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5deb
 * Entry: 004f5deb
 * Naming: address-based
 */


int FUN_004f5deb(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


