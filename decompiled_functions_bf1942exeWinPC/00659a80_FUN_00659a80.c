// Function: FUN_00659a80
// Address: 00659a80


void __thiscall FUN_00659a80(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_34;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = param_5 - param_3;
  iVar5 = param_4 - param_2;
  local_28 = param_2;
  local_24 = param_3;
  FUN_00748810(&local_28);
  if (iVar5 < 0) {
    iVar4 = -1;
    param_4 = -1;
    iVar5 = -iVar5;
  }
  else {
    param_4 = 1;
    iVar4 = 1;
  }
  if (iVar3 < 0) {
    iVar3 = -iVar3;
    param_5 = -1;
  }
  else {
    param_5 = 1;
  }
  iVar2 = iVar5 * 2;
  iVar1 = iVar3 * 2;
  if (iVar1 < iVar2) {
    iVar3 = param_2;
    iVar4 = param_3;
    param_3 = iVar5;
    local_34 = iVar5;
    if (0 < iVar5) {
      do {
        iVar3 = iVar3 + param_4;
        param_2 = local_34 + iVar1;
        if (iVar2 < param_2) {
          param_2 = param_2 + iVar5 * -2;
          iVar4 = iVar4 + param_5;
          if (local_34 + param_2 < iVar2) {
            local_4 = iVar4 - param_5;
            piVar7 = &local_8;
            local_8 = iVar3;
          }
          else if (iVar2 < local_34 + param_2) {
            local_10 = iVar3 - param_4;
            piVar7 = &local_10;
            local_c = iVar4;
          }
          else {
            local_14 = iVar4 - param_5;
            local_18 = iVar3;
            FUN_00748810(&local_18);
            local_20 = iVar3 - param_4;
            piVar7 = &local_20;
            local_1c = iVar4;
          }
          FUN_00748810(piVar7);
        }
        iVar6 = *(int *)(param_1 + 4);
        local_28 = iVar3;
        local_24 = iVar4;
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(param_1 + 0xc) - iVar6 >> 3) <=
            (uint)(*(int *)(param_1 + 8) - iVar6 >> 3))) {
          FUN_004fe150(*(undefined4 *)(param_1 + 8),1,&local_28);
        }
        else {
          piVar7 = *(int **)(param_1 + 8);
          if (piVar7 != (int *)0x0) {
            *piVar7 = iVar3;
            piVar7[1] = iVar4;
          }
          *(int **)(param_1 + 8) = piVar7 + 2;
        }
        param_3 = param_3 + -1;
        local_34 = param_2;
      } while (param_3 != 0);
    }
  }
  else {
    iVar5 = param_2;
    iVar6 = param_3;
    param_3 = iVar3;
    local_34 = iVar3;
    if (0 < iVar3) {
      do {
        iVar6 = iVar6 + param_5;
        param_2 = local_34 + iVar2;
        if (iVar1 < param_2) {
          param_2 = param_2 + iVar3 * -2;
          iVar5 = iVar5 + iVar4;
          if (local_34 + param_2 < iVar1) {
            local_20 = iVar5 - iVar4;
            piVar7 = &local_20;
            local_1c = iVar6;
          }
          else if (iVar1 < local_34 + param_2) {
            local_14 = iVar6 - param_5;
            piVar7 = &local_18;
            local_18 = iVar5;
          }
          else {
            local_10 = iVar5 - iVar4;
            local_c = iVar6;
            FUN_00748810(&local_10);
            local_4 = iVar6 - param_5;
            piVar7 = &local_8;
            local_8 = iVar5;
          }
          FUN_00748810(piVar7);
        }
        iVar4 = *(int *)(param_1 + 4);
        local_28 = iVar5;
        local_24 = iVar6;
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(param_1 + 0xc) - iVar4 >> 3) <=
            (uint)(*(int *)(param_1 + 8) - iVar4 >> 3))) {
          FUN_004fe150(*(undefined4 *)(param_1 + 8),1,&local_28);
        }
        else {
          piVar7 = *(int **)(param_1 + 8);
          if (piVar7 != (int *)0x0) {
            *piVar7 = iVar5;
            piVar7[1] = iVar6;
          }
          *(int **)(param_1 + 8) = piVar7 + 2;
        }
        local_34 = param_2;
        param_3 = param_3 + -1;
        iVar4 = param_4;
      } while (param_3 != 0);
      return;
    }
  }
  return;
}


