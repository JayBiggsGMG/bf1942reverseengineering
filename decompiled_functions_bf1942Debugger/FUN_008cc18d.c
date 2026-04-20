/*
 * Program: BF1942_r.exe
 * Function: FUN_008cc18d
 * Entry: 008cc18d
 * Naming: address-based
 */


void FUN_008cc18d(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  local_8 = param_1;
  param_1 = param_2;
  iVar4 = param_4 - param_2;
  iVar5 = param_3 - local_8;
  cVar3 = FUN_008cb5a4(local_8,param_2);
  if (cVar3 != '\0') {
    if (iVar5 < 0) {
      param_4 = -1;
      iVar5 = -iVar5;
    }
    else {
      param_4 = 1;
    }
    if (iVar4 < 0) {
      param_2 = -1;
      iVar4 = -iVar4;
    }
    else {
      param_2 = 1;
    }
    param_3 = 0;
    iVar1 = iVar5 * 2;
    iVar2 = iVar4 * 2;
    if (iVar2 < iVar1) {
      iVar4 = iVar5;
      if (0 < iVar5) {
        do {
          iVar6 = iVar4 + iVar2;
          local_8 = local_8 + param_4;
          if (iVar1 < iVar6) {
            iVar6 = iVar6 + iVar5 * -2;
            param_1 = param_1 + param_2;
            if (iVar4 + iVar6 < iVar1) {
              iVar4 = local_8;
              iVar7 = param_1 - param_2;
            }
            else {
              if ((iVar4 + iVar6 <= iVar1) &&
                 (cVar3 = FUN_008cb5a4(local_8,param_1 - param_2), cVar3 == '\0')) {
                return;
              }
              iVar4 = local_8 - param_4;
              iVar7 = param_1;
            }
            cVar3 = FUN_008cb5a4(iVar4,iVar7);
            if (cVar3 == '\0') {
              return;
            }
          }
          cVar3 = FUN_008cb5a4(local_8,param_1);
          if (cVar3 == '\0') {
            return;
          }
          param_3 = param_3 + 1;
          iVar4 = iVar6;
        } while (param_3 < iVar5);
        return;
      }
    }
    else {
      iVar5 = iVar4;
      if (0 < iVar4) {
        do {
          iVar6 = iVar5 + iVar1;
          param_1 = param_1 + param_2;
          if (iVar2 < iVar6) {
            local_8 = local_8 + param_4;
            iVar6 = iVar6 + iVar4 * -2;
            if (iVar5 + iVar6 < iVar2) {
              iVar7 = local_8 - param_4;
              iVar5 = param_1;
            }
            else {
              iVar7 = local_8;
              if (iVar2 < iVar5 + iVar6) {
                iVar5 = param_1 - param_2;
              }
              else {
                cVar3 = FUN_008cb5a4(local_8 - param_4,param_1);
                if (cVar3 == '\0') {
                  return;
                }
                iVar5 = param_1 - param_2;
              }
            }
            cVar3 = FUN_008cb5a4(iVar7,iVar5);
            if (cVar3 == '\0') {
              return;
            }
          }
          cVar3 = FUN_008cb5a4(local_8,param_1);
          if (cVar3 == '\0') {
            return;
          }
          param_3 = param_3 + 1;
          iVar5 = iVar6;
        } while (param_3 < iVar4);
        return;
      }
    }
  }
  return;
}


