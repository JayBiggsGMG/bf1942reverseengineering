/*
 * Program: BF1942_r.exe
 * Function: FUN_007f65f1
 * Entry: 007f65f1
 * Naming: address-based
 */


void FUN_007f65f1(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      thunk_FUN_00494f9e(*(undefined4 *)(in_ECX[1] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  thunk_FUN_00494f9e(in_ECX[1]);
  thunk_FUN_00494f9e(*in_ECX);
  DAT_00d349b0 = 0;
  return;
}


