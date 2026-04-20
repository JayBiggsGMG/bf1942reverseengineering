/*
 * Program: BF1942_r.exe
 * Function: FUN_00591627
 * Entry: 00591627
 * Naming: address-based
 */


undefined4 FUN_00591627(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x58))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
    if (iVar1 == 0x9479) {
      uVar2 = FUN_005ec238();
      return uVar2;
    }
  }
  return 0;
}


