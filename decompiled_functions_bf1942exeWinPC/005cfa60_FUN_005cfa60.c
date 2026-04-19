// Function: FUN_005cfa60
// Address: 005cfa60


int __thiscall FUN_005cfa60(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == param_2) {
    return param_1;
  }
  iVar7 = *(int *)(param_2 + 4);
  if (iVar7 != 0) {
    uVar1 = (*(int *)(param_2 + 8) - iVar7) / 0x50;
    if (uVar1 != 0) {
      iVar6 = *(int *)(param_1 + 4);
      if (iVar6 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (*(int *)(param_1 + 8) - iVar6) / 0x50;
      }
      if (uVar1 <= uVar4) {
        FUN_005cfc40(iVar7,*(int *)(param_2 + 8),uVar1);
        FUN_005c30e0(param_1,uVar1);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x50) * 0x50 + *(int *)(param_1 + 4)
        ;
        return param_1;
      }
      if (iVar6 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (*(int *)(param_1 + 0xc) - iVar6) / 0x50;
      }
      if (uVar4 < uVar1) {
        FUN_005c30e0(param_1,uVar1);
        FUN_0045bb60(*(undefined4 *)(param_1 + 4));
        if (*(int *)(param_2 + 4) == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x50;
        }
        cVar2 = FUN_005cf8e0(iVar7);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar3 = FUN_005cfcc0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),uVar1);
        *(undefined4 *)(param_1 + 8) = uVar3;
        return param_1;
      }
      if (iVar6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar6) / 0x50;
      }
      iVar5 = iVar5 * 0x50 + iVar7;
      for (; iVar7 != iVar5; iVar7 = iVar7 + 0x50) {
        FUN_005acfa0(iVar7);
        iVar6 = iVar6 + 0x50;
      }
      uVar3 = FUN_005cfcc0(iVar5,*(undefined4 *)(param_2 + 8),iVar6);
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
  }
  FUN_005cc720();
  return param_1;
}


