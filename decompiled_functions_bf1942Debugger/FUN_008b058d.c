/*
 * Program: BF1942_r.exe
 * Function: FUN_008b058d
 * Entry: 008b058d
 * Naming: address-based
 */


void FUN_008b058d(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = thunk_FUN_004202ba();
  uVar2 = (**(code **)(*(int *)((-(uint)(iVar1 != 0) & iVar1 - 0x11cU) + 0x11c) + 0x88))();
  iVar1 = (**(code **)(*DAT_00c285d4 + 0xb4))(uVar2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
    if (iVar1 == 0x94a1) {
      iVar1 = FUN_005bde53();
      if (iVar1 == *(int *)(*(int *)(in_ECX + 0x34) + 0x48)) {
        FUN_005bde5a();
        return;
      }
    }
  }
  return;
}


