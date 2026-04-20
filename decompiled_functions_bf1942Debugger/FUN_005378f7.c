/*
 * Program: BF1942_r.exe
 * Function: FUN_005378f7
 * Entry: 005378f7
 * Naming: address-based
 */


int FUN_005378f7(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x58))();
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x4c) != (int *)0x0)) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
    if (iVar2 == 0x9493) {
      return iVar1;
    }
  }
  return 0;
}


