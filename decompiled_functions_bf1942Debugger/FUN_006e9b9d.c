/*
 * Program: BF1942_r.exe
 * Function: FUN_006e9b9d
 * Entry: 006e9b9d
 * Naming: address-based
 */


int FUN_006e9b9d(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x18;
}


