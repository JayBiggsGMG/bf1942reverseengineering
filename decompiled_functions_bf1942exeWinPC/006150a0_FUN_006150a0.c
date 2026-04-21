// Function: FUN_006150a0
// Address: 006150a0


int __thiscall FUN_006150a0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 != 0) {
    uVar2 = *(int *)(param_2 + 8) - iVar5 >> 5;
    if (uVar2 != 0) {
      iVar4 = *(int *)(param_1 + 4);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(param_1 + 8) - iVar4 >> 5;
      }
      if (uVar2 <= uVar6) {
        uVar3 = FUN_006136b0(iVar5,*(int *)(param_2 + 8),param_2);
        FUN_006142f0(uVar3,*(undefined4 *)(param_1 + 8));
        if (*(int *)(param_2 + 4) != 0) {
          *(int *)(param_1 + 8) =
               (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 5) * 0x20 + *(int *)(param_1 + 4);
          return param_1;
        }
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
        return param_1;
      }
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(param_1 + 0xc) - iVar4 >> 5;
      }
      if (uVar6 < uVar2) {
        FUN_006142f0(iVar4,*(undefined4 *)(param_1 + 8));
        FUN_0045bb60(*(undefined4 *)(param_1 + 4));
        if (*(int *)(param_2 + 4) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 5;
        }
        cVar1 = FUN_00613550(iVar5);
        if (cVar1 == '\0') {
          return param_1;
        }
        uVar3 = FUN_006141a0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar3;
        return param_1;
      }
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar4 >> 5;
      }
      iVar4 = iVar4 * 0x20 + iVar5;
      FUN_006136b0(iVar5,iVar4,param_2);
      uVar3 = FUN_00613790(iVar4,*(undefined4 *)(param_2 + 8),param_2);
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
  }
  FUN_00614320();
  return param_1;
}


