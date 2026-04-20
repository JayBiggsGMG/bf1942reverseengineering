/*
 * Program: BF1942_r.exe
 * Function: FUN_007130ad
 * Entry: 007130ad
 * Naming: address-based
 */


int FUN_007130ad(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x44;
}


