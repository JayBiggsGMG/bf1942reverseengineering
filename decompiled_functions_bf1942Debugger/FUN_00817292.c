/*
 * Program: BF1942_r.exe
 * Function: FUN_00817292
 * Entry: 00817292
 * Naming: address-based
 */


int FUN_00817292(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    return *(int *)(in_ECX + 0x20) + 0x14;
  }
  return in_ECX + 0x28;
}


