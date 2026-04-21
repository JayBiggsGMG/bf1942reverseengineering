// Function: FUN_00598140
// Address: 00598140


int __thiscall FUN_00598140(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 != 0) {
    uVar2 = *(int *)(param_2 + 8) - iVar5 >> 4;
    if (uVar2 != 0) {
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(param_1 + 8) - iVar3 >> 4;
      }
      if (uVar2 <= uVar6) {
        FUN_00597b90(iVar5,*(int *)(param_2 + 8));
        FUN_0071d480(param_1,param_2);
        if (*(int *)(param_2 + 4) != 0) {
          *(int *)(param_1 + 8) =
               (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4) * 0x10 + *(int *)(param_1 + 4);
          return param_1;
        }
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
        return param_1;
      }
      if (iVar3 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(param_1 + 0xc) - iVar3 >> 4;
      }
      if (uVar6 < uVar2) {
        FUN_0071d480(param_1,param_2);
        FUN_0045bb60(*(undefined4 *)(param_1 + 4));
        if (*(int *)(param_2 + 4) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
        }
        cVar1 = FUN_0071bbe0(iVar5);
        if (cVar1 == '\0') {
          return param_1;
        }
        uVar4 = FUN_00597c60(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar3 >> 4;
      }
      iVar3 = iVar3 * 0x10 + iVar5;
      FUN_00597b90(iVar5,iVar3);
      uVar4 = FUN_00597c20(iVar3,*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_00598100();
  return param_1;
}


