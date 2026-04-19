// Function: FUN_005b4090
// Address: 005b4090


int __thiscall FUN_005b4090(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    uVar1 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x98;
    if (uVar1 != 0) {
      iVar4 = *(int *)(param_1 + 4);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (*(int *)(param_1 + 8) - iVar4) / 0x98;
      }
      if (uVar1 <= uVar5) {
        uVar3 = FUN_005b04f0(*(undefined4 *)(param_2 + 4),*(int *)(param_2 + 8),uVar1);
        FUN_005b3b40(uVar3,*(undefined4 *)(param_1 + 8));
        if (*(int *)(param_2 + 4) != 0) {
          *(int *)(param_1 + 8) =
               ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x98) * 0x98 +
               *(int *)(param_1 + 4);
          return param_1;
        }
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
        return param_1;
      }
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (*(int *)(param_1 + 0xc) - iVar4) / 0x98;
      }
      if (uVar5 < uVar1) {
        FUN_005b3b40(iVar4,*(undefined4 *)(param_1 + 8));
        FUN_0045bb60(*(undefined4 *)(param_1 + 4));
        uVar3 = FUN_005ace90();
        cVar2 = FUN_005adcb0(uVar3);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar3 = FUN_005b3b20(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar3;
        return param_1;
      }
      iVar4 = FUN_005ace90();
      iVar4 = iVar4 * 0x98 + *(int *)(param_2 + 4);
      FUN_005b04f0(*(int *)(param_2 + 4),iVar4,uVar1);
      uVar3 = FUN_005b2f20(iVar4,*(undefined4 *)(param_2 + 8),uVar1);
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
  }
  FUN_005b3c10();
  return param_1;
}


