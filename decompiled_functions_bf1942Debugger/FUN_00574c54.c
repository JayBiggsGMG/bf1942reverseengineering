/*
 * Program: BF1942_r.exe
 * Function: FUN_00574c54
 * Entry: 00574c54
 * Naming: address-based
 */


int FUN_00574c54(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}


