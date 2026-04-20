/*
 * Program: BF1942_r.exe
 * Function: FUN_0089500e
 * Entry: 0089500e
 * Naming: address-based
 */


void FUN_0089500e(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_007ff5c1();
  iVar1 = FUN_007ffeba();
  if (iVar1 == 0) {
    uVar2 = FUN_007ff5c7();
    FUN_0089157a(uVar2);
  }
  else {
    iVar3 = 0;
    iVar1 = FUN_007ffeba();
    if (0 < iVar1) {
      do {
        uVar2 = FUN_00800e2b(iVar3);
        FUN_0089157a(uVar2);
        iVar3 = iVar3 + 1;
        iVar1 = FUN_007ffeba();
      } while (iVar3 < iVar1);
    }
  }
  return;
}


