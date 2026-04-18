// Function: FUN_00795b80
// Address: 00795b80


void FUN_00795b80(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00412340();
  if (iVar1 != 0) {
    FUN_00722910();
    iVar1 = FUN_00722a40();
    if (iVar1 == 0) {
      uVar2 = FUN_007eb800();
      FUN_00795190(uVar2);
      return;
    }
    iVar3 = 0;
    iVar1 = FUN_00722a40();
    if (0 < iVar1) {
      do {
        uVar2 = FUN_00722d60(iVar3);
        FUN_00795190(uVar2);
        iVar3 = iVar3 + 1;
        iVar1 = FUN_00722a40();
      } while (iVar3 < iVar1);
    }
  }
  return;
}


