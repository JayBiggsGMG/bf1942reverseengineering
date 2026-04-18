// Function: FUN_005afe90
// Address: 005afe90


int __thiscall FUN_005afe90(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  iVar1 = *(int *)(param_2 + 4);
  if ((iVar1 == 0) || (uVar2 = (*(int *)(param_2 + 8) - iVar1) / 0xc, uVar2 == 0)) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0045bb60(*(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return param_1;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
  }
  if (uVar2 <= uVar6) {
    FUN_0071bb40(iVar1,*(undefined4 *)(param_2 + 8),uVar2);
    if (*(int *)(param_2 + 4) != 0) {
      *(int *)(param_1 + 8) =
           *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0xc) * 0xc;
      return param_1;
    }
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
    return param_1;
  }
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(param_1 + 0xc) - iVar4) / 0xc;
  }
  if (uVar6 < uVar2) {
    FUN_0045bb60(iVar4);
    uVar5 = FUN_0054edd0();
    cVar3 = FUN_00503630(uVar5);
    if (cVar3 == '\0') {
      return param_1;
    }
    uVar5 = FUN_005af4a0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = uVar5;
    return param_1;
  }
  iVar4 = FUN_0054edd0();
  iVar1 = iVar1 + iVar4 * 0xc;
  FUN_0071bb40(*(undefined4 *)(param_2 + 4),iVar1,uVar2);
  uVar5 = FUN_00612c60(iVar1,*(undefined4 *)(param_2 + 8),uVar2);
  *(undefined4 *)(param_1 + 8) = uVar5;
  return param_1;
}


