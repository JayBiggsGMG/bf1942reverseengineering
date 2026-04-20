/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc767
 * Entry: 004cc767
 * Naming: address-based
 */


int FUN_004cc767(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 4) != 2) && (*(int *)(in_ECX + 0x10c) != 0)) {
    iVar1 = FUN_004cc5bc();
    if (iVar1 != 0) {
      return in_ECX + 0x120;
    }
  }
  return 0;
}


