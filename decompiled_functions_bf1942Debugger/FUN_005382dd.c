/*
 * Program: BF1942_r.exe
 * Function: FUN_005382dd
 * Entry: 005382dd
 * Naming: address-based
 */


int FUN_005382dd(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x58))();
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x4c) != (int *)0x0)) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
    if (iVar2 == 0x94b3) {
      return iVar1;
    }
  }
  return 0;
}


