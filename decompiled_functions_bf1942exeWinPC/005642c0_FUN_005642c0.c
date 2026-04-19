// Function: FUN_005642c0
// Address: 005642c0


void FUN_005642c0(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_00406840();
  if ((piVar2 != (int *)0x0) &&
     ((piVar3 = (int *)(**(code **)(*piVar2 + 0xc))(), piVar3 == (int *)0x0 ||
      ((cVar1 = (**(code **)(*piVar3 + 0x50))(), cVar1 == '\0' &&
       (cVar1 = (**(code **)(*piVar3 + 0x58))(), cVar1 == '\0')))))) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcbe0);
    do {
      if (piVar2 == (int *)0x0) {
        return;
      }
      uVar5 = DAT_008de478;
      (**(code **)(*piVar2 + 0x78))(DAT_008de478);
      piVar2 = (int *)FUN_00413430(uVar5);
      if (piVar2 == (int *)0x0) {
        return;
      }
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcc64);
      if (piVar3 == (int *)0x0) {
        return;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))();
      iVar4 = (**(code **)(*piVar3 + 0x18))();
    } while (iVar4 != DAT_008dcd7c);
    (**(code **)(*piVar3 + 0x10))(0x3f800000);
  }
  return;
}


