/*
 * Program: BF1942_r.exe
 * Function: FUN_006bb4a8
 * Entry: 006bb4a8
 * Naming: address-based
 */


int FUN_006bb4a8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
}


