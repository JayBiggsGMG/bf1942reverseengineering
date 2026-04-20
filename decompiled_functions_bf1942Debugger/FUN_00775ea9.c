/*
 * Program: BF1942_r.exe
 * Function: FUN_00775ea9
 * Entry: 00775ea9
 * Naming: address-based
 */


int FUN_00775ea9(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 0x2f0;
  if (*(char *)(in_ECX + 0x308) == '\0') {
    iVar1 = in_ECX + 0x2fc;
  }
  return iVar1;
}


