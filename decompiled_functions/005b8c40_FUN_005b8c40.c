// Function: FUN_005b8c40
// Address: 005b8c40


int __thiscall FUN_005b8c40(int param_1,int param_2)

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
    uVar2 = *(int *)(param_2 + 8) - iVar5 >> 3;
    if (uVar2 != 0) {
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(param_1 + 8) - iVar3 >> 3;
      }
      if (uVar2 <= uVar6) {
        FUN_005ae800(iVar5,*(int *)(param_2 + 8));
        if (*(int *)(param_2 + 4) != 0) {
          *(int *)(param_1 + 8) =
               *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3) * 8;
          return param_1;
        }
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
        return param_1;
      }
      if (iVar3 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(param_1 + 0xc) - iVar3 >> 3;
      }
      if (uVar6 < uVar2) {
        FUN_0045bb60(iVar3);
        if (*(int *)(param_2 + 4) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3;
        }
        cVar1 = FUN_00537a00(iVar5);
        if (cVar1 == '\0') {
          return param_1;
        }
        uVar4 = FUN_005b8a70(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar3 >> 3;
      }
      iVar3 = iVar5 + iVar3 * 8;
      FUN_005ae800(iVar5,iVar3);
      uVar4 = FUN_005b8a70(iVar3,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}


