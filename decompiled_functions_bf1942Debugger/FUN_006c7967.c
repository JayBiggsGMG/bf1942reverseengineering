/*
 * Program: BF1942_r.exe
 * Function: FUN_006c7967
 * Entry: 006c7967
 * Naming: address-based
 */


int FUN_006c7967(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x28;
}


