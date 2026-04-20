/*
 * Program: BF1942_r.exe
 * Function: FUN_00897dde
 * Entry: 00897dde
 * Naming: address-based
 */


void FUN_00897dde(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00822c6e();
  if (iVar1 != 0) {
    FUN_007ff5c1();
    iVar1 = FUN_007ffeba();
    if (iVar1 == 0) {
      uVar2 = FUN_007ff5c7();
      FUN_008975c1(uVar2);
    }
    else {
      iVar3 = 0;
      iVar1 = FUN_007ffeba();
      if (0 < iVar1) {
        do {
          uVar2 = FUN_00800e2b(iVar3);
          FUN_008975c1(uVar2);
          iVar3 = iVar3 + 1;
          iVar1 = FUN_007ffeba();
        } while (iVar3 < iVar1);
      }
    }
  }
  return;
}


