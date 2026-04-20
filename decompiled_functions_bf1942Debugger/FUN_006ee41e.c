/*
 * Program: BF1942_r.exe
 * Function: FUN_006ee41e
 * Entry: 006ee41e
 * Naming: address-based
 */


int FUN_006ee41e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x18;
}


