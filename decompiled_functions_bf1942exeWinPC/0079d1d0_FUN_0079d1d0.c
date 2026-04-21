// Function: FUN_0079d1d0
// Address: 0079d1d0


void FUN_0079d1d0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_10;
  
  iVar7 = param_2;
  iVar4 = param_4 - param_2;
  param_3 = param_3 - param_1;
  cVar3 = FUN_0079ca40(param_1,param_2);
  if (cVar3 != '\0') {
    if (param_3 < 0) {
      param_3 = -param_3;
      param_4 = -1;
    }
    else {
      param_4 = 1;
    }
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      param_2 = -1;
    }
    else {
      param_2 = 1;
    }
    iVar1 = param_3 * 2;
    iVar2 = iVar4 * 2;
    local_10 = 0;
    if (iVar2 < iVar1) {
      iVar4 = param_3;
      if (0 < param_3) {
        do {
          iVar6 = iVar4 + iVar2;
          param_1 = param_1 + param_4;
          if (iVar1 < iVar6) {
            iVar6 = iVar6 + param_3 * -2;
            iVar7 = iVar7 + param_2;
            if (iVar4 + iVar6 < iVar1) {
              iVar4 = param_1;
              iVar5 = iVar7 - param_2;
            }
            else {
              if ((iVar4 + iVar6 <= iVar1) &&
                 (cVar3 = FUN_0079ca40(param_1,iVar7 - param_2), cVar3 == '\0')) {
                return;
              }
              iVar4 = param_1 - param_4;
              iVar5 = iVar7;
            }
            cVar3 = FUN_0079ca40(iVar4,iVar5);
            if (cVar3 == '\0') {
              return;
            }
          }
          cVar3 = FUN_0079ca40(param_1,iVar7);
          if (cVar3 == '\0') {
            return;
          }
          local_10 = local_10 + 1;
          iVar4 = iVar6;
        } while (local_10 < param_3);
        return;
      }
    }
    else {
      iVar6 = iVar4;
      if (0 < iVar4) {
        do {
          iVar5 = iVar6 + iVar1;
          iVar7 = iVar7 + param_2;
          if (iVar2 < iVar5) {
            iVar5 = iVar5 + iVar4 * -2;
            param_1 = param_1 + param_4;
            if (iVar6 + iVar5 < iVar2) {
              iVar6 = param_1 - param_4;
              iVar8 = iVar7;
            }
            else {
              if ((iVar6 + iVar5 <= iVar2) &&
                 (cVar3 = FUN_0079ca40(param_1 - param_4,iVar7), cVar3 == '\0')) {
                return;
              }
              iVar8 = iVar7 - param_2;
              iVar6 = param_1;
            }
            cVar3 = FUN_0079ca40(iVar6,iVar8);
            if (cVar3 == '\0') {
              return;
            }
          }
          cVar3 = FUN_0079ca40(param_1,iVar7);
          if (cVar3 == '\0') {
            return;
          }
          local_10 = local_10 + 1;
          iVar6 = iVar5;
        } while (local_10 < iVar4);
        return;
      }
    }
  }
  return;
}


