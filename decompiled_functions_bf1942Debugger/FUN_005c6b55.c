/*
 * Program: BF1942_r.exe
 * Function: FUN_005c6b55
 * Entry: 005c6b55
 * Naming: address-based
 */


int FUN_005c6b55(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
}


