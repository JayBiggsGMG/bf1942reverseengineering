/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad264
 * Entry: 006ad264
 * Naming: address-based
 */


int FUN_006ad264(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x50;
}


