/*
 * Program: BF1942_r.exe
 * Function: FUN_00732f44
 * Entry: 00732f44
 * Naming: address-based
 */


int FUN_00732f44(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x11;
}


