/*
 * Program: BF1942_r.exe
 * Function: FUN_007077a9
 * Entry: 007077a9
 * Naming: address-based
 */


int FUN_007077a9(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
}


