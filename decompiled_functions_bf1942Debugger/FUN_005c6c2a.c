/*
 * Program: BF1942_r.exe
 * Function: FUN_005c6c2a
 * Entry: 005c6c2a
 * Naming: address-based
 */


int FUN_005c6c2a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x1f;
}


