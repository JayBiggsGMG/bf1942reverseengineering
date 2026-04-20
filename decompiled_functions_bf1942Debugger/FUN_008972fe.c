/*
 * Program: BF1942_r.exe
 * Function: FUN_008972fe
 * Entry: 008972fe
 * Naming: address-based
 */


void FUN_008972fe(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  
  *in_ECX = &PTR_FUN_00bae640;
  cVar1 = (**(code **)(*DAT_00d349e0 + 0x6c))();
  if (cVar1 != '\0') {
    uVar4 = 0;
    iVar2 = FUN_0088ebcb();
    if (iVar2 != 0) {
      do {
        FUN_008cb078();
        uVar4 = uVar4 + 1;
        uVar3 = FUN_0088ebcb();
      } while (uVar4 < uVar3);
    }
  }
  iVar2 = in_ECX[1];
  if (iVar2 != 0) {
    FUN_0087e20f();
    thunk_FUN_00494f3a(iVar2);
  }
  FUN_004e0783();
  thunk_FUN_00498ccf();
  thunk_FUN_00498ccf();
  FUN_004e0783();
  FUN_004e0783();
  FUN_0089590b();
  thunk_FUN_00498ccf();
  thunk_FUN_00498ccf();
  thunk_FUN_00498ccf();
  FUN_0061a523();
  FUN_0061a523();
  FUN_008932e3();
  FUN_0061a523();
  FUN_008932c4();
  FUN_008932c4();
  FUN_007553c5();
  FUN_00893263();
  FUN_0061a523();
  FUN_00893244();
  return;
}


