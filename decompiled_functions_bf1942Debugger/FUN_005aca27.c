/*
 * Program: BF1942_r.exe
 * Function: FUN_005aca27
 * Entry: 005aca27
 * Naming: address-based
 */


undefined4 FUN_005aca27(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = FUN_005c536a();
  if (((cVar1 != '\0') &&
      (piVar2 = (int *)(**(code **)(*DAT_00c285dc + 0x20))(), piVar2 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar2 + 0x38))(), iVar3 != 0)) {
    iVar3 = thunk_FUN_004202ba();
    iVar4 = thunk_FUN_004202ba();
    if ((iVar3 == iVar4) && (piVar2 = (int *)(**(code **)(*piVar2 + 0x34))(), piVar2 != (int *)0x0))
    {
      iVar3 = (**(code **)(*piVar2 + 0x14))();
      if ((iVar3 != 3) && (iVar3 = (**(code **)(*piVar2 + 0x14))(), iVar3 != 0)) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}


