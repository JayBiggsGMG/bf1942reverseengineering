/*
 * Program: BF1942_r.exe
 * Function: FUN_008280bf
 * Entry: 008280bf
 * Naming: address-based
 */


void FUN_008280bf(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  int *piVar3;
  
  *in_ECX = &PTR_FUN_00ba7780;
  in_ECX[1] = &PTR_LAB_00ba7720;
  iVar2 = 1;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
  if (1 < iVar1 + 1) {
    piVar3 = in_ECX + 0x2e;
    do {
      if (*piVar3 != 0) {
        thunk_FUN_00494f3a(*piVar3);
        *piVar3 = 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
    } while (iVar2 < iVar1 + 1);
  }
  thunk_FUN_00494f3a(in_ECX[0x33]);
  if ((undefined4 *)in_ECX[0x34] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x34])(1);
  }
  if ((undefined4 *)in_ECX[0x36] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x36])(1);
  }
  if ((undefined4 *)in_ECX[0x39] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x39])(1);
  }
  if ((undefined4 *)in_ECX[0x35] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x35])(1);
  }
  FUN_0082664d();
  FUN_00825c7b();
  thunk_FUN_0041d4b2();
  thunk_FUN_0048214e();
  FUN_008272fd();
  FUN_008272fd();
  FUN_008272fd();
  FUN_007c33ad();
  FUN_00846e14();
  return;
}


