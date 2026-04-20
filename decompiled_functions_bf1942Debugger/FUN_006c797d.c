/*
 * Program: BF1942_r.exe
 * Function: FUN_006c797d
 * Entry: 006c797d
 * Naming: address-based
 */


int FUN_006c797d(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x28;
}


