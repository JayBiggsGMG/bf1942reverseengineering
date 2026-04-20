/*
 * Program: BF1942_r.exe
 * Function: FUN_006e9bb3
 * Entry: 006e9bb3
 * Naming: address-based
 */


int FUN_006e9bb3(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x18;
}


