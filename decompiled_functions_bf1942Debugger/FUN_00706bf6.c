/*
 * Program: BF1942_r.exe
 * Function: FUN_00706bf6
 * Entry: 00706bf6
 * Naming: address-based
 */


void FUN_00706bf6(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 4;
  do {
    FUN_007064e3();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (*(int *)(in_ECX + 0x198) != 0) {
    FUN_006316ba();
  }
  if (*(int *)(in_ECX + 0x19c) != 0) {
    FUN_006316f4();
  }
  FUN_007051ab();
  iVar1 = FUN_00704f47();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00705201();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined1 *)(in_ECX + 0xc4) = 0;
  return;
}


