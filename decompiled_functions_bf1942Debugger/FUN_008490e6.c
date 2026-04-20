/*
 * Program: BF1942_r.exe
 * Function: FUN_008490e6
 * Entry: 008490e6
 * Naming: address-based
 */


void FUN_008490e6(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  iVar2 = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x2c))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 8) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x2c))();
    } while (iVar2 < iVar1);
  }
  FUN_00849010(param_1);
  return;
}


