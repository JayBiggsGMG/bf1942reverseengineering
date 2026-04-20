/*
 * Program: BF1942_r.exe
 * Function: FUN_006ee443
 * Entry: 006ee443
 * Naming: address-based
 */


int FUN_006ee443(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x18;
}


