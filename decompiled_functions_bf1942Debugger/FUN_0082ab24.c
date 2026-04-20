/*
 * Program: BF1942_r.exe
 * Function: FUN_0082ab24
 * Entry: 0082ab24
 * Naming: address-based
 */


void FUN_0082ab24(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x17f + in_ECX) = 1;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x54))();
  if (iVar1 == 0) {
    **(undefined1 **)(in_ECX + 0x180 + param_1 * 4) = 1;
  }
  else {
    iVar2 = 0;
    iVar1 = (**(code **)(*DAT_00d349e0 + 0x54))();
    if (0 < iVar1) {
      do {
        *(undefined1 *)(iVar2 + *(int *)(in_ECX + 0x180 + param_1 * 4)) = 1;
        iVar2 = iVar2 + 1;
        iVar1 = (**(code **)(*DAT_00d349e0 + 0x54))();
      } while (iVar2 < iVar1);
    }
  }
  return;
}


