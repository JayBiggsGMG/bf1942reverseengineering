/*
 * Program: BF1942_r.exe
 * Function: FUN_00704f47
 * Entry: 00704f47
 * Naming: address-based
 */


int FUN_00704f47(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}


