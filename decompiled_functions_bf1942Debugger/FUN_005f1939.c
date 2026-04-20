/*
 * Program: BF1942_r.exe
 * Function: FUN_005f1939
 * Entry: 005f1939
 * Naming: address-based
 */


int FUN_005f1939(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


