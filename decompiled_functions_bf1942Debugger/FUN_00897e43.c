/*
 * Program: BF1942_r.exe
 * Function: FUN_00897e43
 * Entry: 00897e43
 * Naming: address-based
 */


void FUN_00897e43(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00822c52();
  if (iVar1 != 0) {
    FUN_007ff5c1();
    iVar1 = FUN_007ffeba();
    if (iVar1 == 0) {
      uVar2 = FUN_007ff5c7();
      FUN_0089791f(uVar2);
    }
    else {
      iVar3 = 0;
      iVar1 = FUN_007ffeba();
      if (0 < iVar1) {
        do {
          uVar2 = FUN_00800e2b(iVar3);
          FUN_0089791f(uVar2);
          iVar3 = iVar3 + 1;
          iVar1 = FUN_007ffeba();
        } while (iVar3 < iVar1);
      }
    }
  }
  return;
}


