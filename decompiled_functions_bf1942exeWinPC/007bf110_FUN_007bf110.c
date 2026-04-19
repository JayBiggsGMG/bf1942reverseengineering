// Function: FUN_007bf110
// Address: 007bf110


void FUN_007bf110(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar5 = param_3;
  iVar4 = param_4;
  if (param_3 < param_1) {
    param_3 = param_1;
    iVar4 = param_2;
    param_1 = iVar5;
    param_2 = param_4;
  }
  uVar2 = iVar4 - param_2;
  if ((param_3 == param_1) && (uVar2 == 0)) {
    FUN_007be7b0(param_1,param_2);
    return;
  }
  param_4 = 1;
  if (param_3 - param_1 < (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f))) {
    iVar5 = param_3;
    if ((int)uVar2 < 0) {
      param_4 = 3;
      iVar7 = -param_2;
      param_2 = param_1;
      param_3 = -iVar4;
    }
    else {
      param_4 = 4;
      iVar7 = param_2;
      param_2 = param_1;
      param_3 = iVar4;
    }
  }
  else {
    iVar5 = iVar4;
    iVar7 = param_1;
    if ((int)uVar2 < 0) {
      param_2 = -param_2;
      param_4 = 2;
      iVar5 = -iVar4;
    }
  }
  iVar5 = iVar5 - param_2;
  iVar3 = param_3 - iVar7;
  iVar4 = iVar5 * 2;
  iVar6 = iVar4 - iVar3;
  iVar8 = iVar7;
  switch(param_4 + -1) {
  case 0:
    iVar9 = param_2;
    break;
  case 1:
    iVar9 = -param_2;
    break;
  case 2:
    iVar8 = param_2;
    iVar9 = -iVar7;
    break;
  case 3:
    iVar8 = param_2;
    iVar9 = iVar7;
    break;
  default:
    goto switchD_007bf1f6_default;
  }
  cVar1 = FUN_007be7b0(iVar8,iVar9);
  if (cVar1 != '\0') {
switchD_007bf1f6_default:
    if (iVar7 < param_3) {
      iVar8 = -iVar7;
      iVar9 = -param_2;
      do {
        iVar10 = iVar4;
        if (0 < iVar6) {
          param_2 = param_2 + 1;
          iVar9 = iVar9 + -1;
          iVar10 = (iVar5 - iVar3) * 2;
        }
        iVar8 = iVar8 + -1;
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + iVar10;
        iVar10 = iVar7;
        switch(param_4 + -1) {
        case 0:
          iVar11 = param_2;
          break;
        case 1:
          iVar11 = iVar9;
          break;
        case 2:
          iVar10 = param_2;
          iVar11 = iVar8;
          break;
        case 3:
          iVar10 = param_2;
          iVar11 = iVar7;
          break;
        default:
          goto switchD_007bf25d_default;
        }
        cVar1 = FUN_007be7b0(iVar10,iVar11);
        if (cVar1 == '\0') {
          return;
        }
switchD_007bf25d_default:
      } while (iVar7 < param_3);
    }
  }
  return;
}


