/*
 * Program: BF1942_r.exe
 * Function: FUN_007f67b7
 * Entry: 007f67b7
 * Naming: address-based
 */


void FUN_007f67b7(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  iVar2 = 0;
  *(undefined1 *)(*in_ECX + param_1 * 0xc) = 0;
  if (0 < iVar1) {
    do {
      *(undefined4 *)(param_1 * 4 + *(int *)(in_ECX[1] + iVar2 * 4)) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


