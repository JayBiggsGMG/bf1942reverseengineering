/*
 * Program: BF1942_r.exe
 * Function: FUN_008302da
 * Entry: 008302da
 * Naming: address-based
 */


void FUN_008302da(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (*(char *)(param_1 + 0x17f + in_ECX) != '\0') {
    FUN_0082dee6();
    iVar1 = (**(code **)(*DAT_00d349e0 + 0x54))();
    if (iVar1 == 0) {
      FUN_0083022b(param_1,0);
      FUN_0082dbfa(param_1,0);
    }
    else {
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x54))();
      if (0 < iVar1) {
        do {
          FUN_0083022b(param_1,iVar2);
          FUN_0082dbfa(param_1,iVar2);
          iVar2 = iVar2 + 1;
          iVar1 = (**(code **)(*DAT_00d349e0 + 0x54))();
        } while (iVar2 < iVar1);
      }
    }
  }
  return;
}


