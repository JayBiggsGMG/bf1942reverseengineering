/*
 * Program: BF1942_r.exe
 * Function: FUN_006e9bd2
 * Entry: 006e9bd2
 * Naming: address-based
 */


int FUN_006e9bd2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
}


