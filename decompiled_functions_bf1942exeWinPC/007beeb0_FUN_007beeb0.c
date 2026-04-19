// Function: FUN_007beeb0
// Address: 007beeb0


void __thiscall FUN_007beeb0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = param_4;
  iVar6 = param_5;
  if (param_4 < param_2) {
    param_4 = param_2;
    iVar6 = param_3;
    param_2 = iVar5;
    param_3 = param_5;
  }
  uVar3 = iVar6 - param_3;
  if ((param_4 == param_2) && (uVar3 == 0)) {
    param_1 = (int *)*param_1;
    *(byte *)(*param_1 * param_3 + param_1[3] + param_2) = ((char)param_1[4] == '\0') - 1U & 0x7f;
    return;
  }
  param_5 = 1;
  if (param_4 - param_2 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
    iVar7 = param_4;
    if ((int)uVar3 < 0) {
      param_5 = 3;
      iVar5 = -param_3;
      param_3 = param_2;
      param_4 = -iVar6;
    }
    else {
      param_5 = 4;
      iVar5 = param_3;
      param_3 = param_2;
      param_4 = iVar6;
    }
  }
  else {
    iVar7 = iVar6;
    iVar5 = param_2;
    if ((int)uVar3 < 0) {
      param_3 = -param_3;
      param_5 = 2;
      iVar7 = -iVar6;
    }
  }
  iVar7 = iVar7 - param_3;
  iVar4 = param_4 - iVar5;
  iVar6 = iVar7 * 2;
  iVar8 = iVar6 - iVar4;
  switch(param_5 + -1) {
  case 0:
    piVar1 = (int *)*param_1;
    *(byte *)(*piVar1 * param_3 + piVar1[3] + iVar5) = ((char)piVar1[4] == '\0') - 1U & 0x7f;
    break;
  case 1:
    piVar1 = (int *)*param_1;
    *(byte *)(iVar5 + (piVar1[3] - *piVar1 * param_3)) = ((char)piVar1[4] == '\0') - 1U & 0x7f;
    break;
  case 2:
    piVar1 = (int *)*param_1;
    *(byte *)((piVar1[3] - *piVar1 * iVar5) + param_3) = ((char)piVar1[4] == '\0') - 1U & 0x7f;
    break;
  case 3:
    piVar1 = (int *)*param_1;
    *(byte *)(*piVar1 * iVar5 + piVar1[3] + param_3) = ((char)piVar1[4] == '\0') - 1U & 0x7f;
  }
  while (iVar5 < param_4) {
    iVar2 = iVar6;
    if (0 < iVar8) {
      param_3 = param_3 + 1;
      iVar2 = (iVar7 - iVar4) * 2;
    }
    iVar8 = iVar8 + iVar2;
    iVar5 = iVar5 + 1;
    switch(param_5 + -1) {
    case 0:
      piVar1 = (int *)*param_1;
      *(byte *)(*piVar1 * param_3 + piVar1[3] + iVar5) = ((char)piVar1[4] == '\0') - 1U & 0x7f;
      break;
    case 1:
      piVar1 = (int *)*param_1;
      *(byte *)((piVar1[3] - *piVar1 * param_3) + iVar5) = ((char)piVar1[4] == '\0') - 1U & 0x7f;
      break;
    case 2:
      piVar1 = (int *)*param_1;
      *(byte *)((piVar1[3] - *piVar1 * iVar5) + param_3) = ((char)piVar1[4] == '\0') - 1U & 0x7f;
      break;
    case 3:
      piVar1 = (int *)*param_1;
      *(byte *)(*piVar1 * iVar5 + piVar1[3] + param_3) = ((char)piVar1[4] == '\0') - 1U & 0x7f;
    }
  }
  return;
}


