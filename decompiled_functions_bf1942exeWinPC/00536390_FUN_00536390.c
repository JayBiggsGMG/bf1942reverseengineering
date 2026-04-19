// Function: FUN_00536390
// Address: 00536390


undefined4 FUN_00536390(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = FUN_007a2de0();
  if (((cVar1 != '\0') &&
      (piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x20))(), piVar2 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar2 + 0x38))(), iVar3 != 0)) {
    iVar3 = FUN_00406840();
    iVar4 = FUN_00406840();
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


