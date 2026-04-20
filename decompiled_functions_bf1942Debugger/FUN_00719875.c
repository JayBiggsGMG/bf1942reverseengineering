/*
 * Program: BF1942_r.exe
 * Function: FUN_00719875
 * Entry: 00719875
 * Naming: address-based
 */


void FUN_00719875(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  iVar3 = param_2;
  local_c = param_1;
  param_3 = param_3 - param_1;
  local_14 = param_1;
  iVar5 = param_4 - param_2;
  local_10 = param_2;
  FUN_007196fc(&local_14);
  if (param_3 < 0) {
    param_2 = -1;
    param_3 = -param_3;
  }
  else {
    param_2 = 1;
  }
  if (iVar5 < 0) {
    param_1 = -1;
    iVar5 = -iVar5;
  }
  else {
    param_1 = 1;
  }
  local_10 = param_3 * 2;
  iVar1 = iVar5 * 2;
  if (iVar1 < local_10) {
    param_4 = param_3;
    if (0 < param_3) {
      do {
        iVar7 = local_c + param_2;
        iVar5 = param_3 + iVar1;
        local_c = iVar7;
        if (local_10 < iVar5) {
          iVar3 = iVar3 + param_1;
          iVar5 = iVar5 - local_10;
          if (param_3 + iVar5 < local_10) {
            local_38 = iVar3 - param_1;
            piVar2 = &local_3c;
            local_3c = iVar7;
          }
          else if (local_10 < param_3 + iVar5) {
            local_34 = iVar7 - param_2;
            piVar2 = &local_34;
            local_30 = iVar3;
          }
          else {
            local_28 = iVar3 - param_1;
            local_2c = iVar7;
            FUN_007196fc(&local_2c);
            local_24 = iVar7 - param_2;
            piVar2 = &local_24;
            local_20 = iVar3;
          }
          FUN_007196fc(piVar2);
        }
        local_1c = iVar7;
        local_18 = iVar3;
        FUN_007196fc(&local_1c);
        param_4 = param_4 + -1;
        param_3 = iVar5;
      } while (param_4 != 0);
    }
  }
  else {
    iVar7 = iVar5;
    param_4 = iVar5;
    if (0 < iVar5) {
      do {
        iVar6 = iVar7 + local_10;
        iVar3 = iVar3 + param_1;
        iVar4 = local_c;
        if (iVar1 < iVar6) {
          iVar4 = local_c + param_2;
          iVar6 = iVar6 + iVar5 * -2;
          local_c = iVar4;
          if (iVar7 + iVar6 < iVar1) {
            local_1c = iVar4 - param_2;
            piVar2 = &local_1c;
            local_18 = iVar3;
          }
          else if (iVar1 < iVar7 + iVar6) {
            local_20 = iVar3 - param_1;
            piVar2 = &local_24;
            local_24 = iVar4;
          }
          else {
            local_2c = iVar4 - param_2;
            local_28 = iVar3;
            FUN_007196fc(&local_2c);
            local_30 = iVar3 - param_1;
            piVar2 = &local_34;
            local_34 = iVar4;
          }
          FUN_007196fc(piVar2);
        }
        local_3c = iVar4;
        local_38 = iVar3;
        FUN_007196fc(&local_3c);
        param_4 = param_4 + -1;
        iVar7 = iVar6;
      } while (param_4 != 0);
    }
  }
  return;
}


