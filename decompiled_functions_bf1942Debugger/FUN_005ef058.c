/*
 * Program: BF1942_r.exe
 * Function: FUN_005ef058
 * Entry: 005ef058
 * Naming: address-based
 */


int FUN_005ef058(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x28;
}


