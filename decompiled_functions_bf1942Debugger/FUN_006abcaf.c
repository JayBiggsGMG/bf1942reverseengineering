/*
 * Program: BF1942_r.exe
 * Function: FUN_006abcaf
 * Entry: 006abcaf
 * Naming: address-based
 */


void FUN_006abcaf(void)

{
  int in_ECX;
  int in_EDX;
  int iVar1;
  int iVar2;
  
  iVar1 = in_EDX - in_ECX >> 2;
  iVar2 = iVar1 - (in_EDX - in_ECX >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar2 = iVar2 + -1;
    FUN_006aba1b(iVar1,*(undefined4 *)(in_ECX + iVar2 * 4));
  }
  return;
}


