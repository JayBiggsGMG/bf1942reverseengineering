/*
 * Program: BF1942_r.exe
 * Function: FUN_00742cb8
 * Entry: 00742cb8
 * Naming: address-based
 */


bool FUN_00742cb8(void)

{
  int in_ECX;
  bool bVar1;
  
  bVar1 = false;
  if (*(int *)(in_ECX + 0x408) == 0x1039) {
    bVar1 = *(int *)(in_ECX + 0x40c) == 0x333;
  }
  return bVar1;
}


