// Function: FUN_005b63f0
// Address: 005b63f0


void __thiscall FUN_005b63f0(int param_1,int *param_2,uint param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  param_4 = (int *)*param_4;
  if (param_4 != (int *)0x0) {
    (**(code **)*param_4)();
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0xc) - iVar3 >> 2;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar3 >> 2;
    }
    if (0x3fffffffU - iVar5 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar3 >> 2;
      }
      if (uVar2 < iVar5 + param_3) {
        if (0x3fffffff - (uVar2 >> 1) < uVar2) {
          uVar2 = 0;
        }
        else {
          uVar2 = uVar2 + (uVar2 >> 1);
        }
        if (iVar3 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar3 >> 2;
        }
        if (uVar2 < iVar5 + param_3) {
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(param_1 + 8) - iVar3 >> 2;
          }
          uVar2 = iVar3 + param_3;
        }
        iVar5 = FUN_0045baf0(uVar2 * 4);
        iVar3 = FUN_005b62e0(*(undefined4 *)(param_1 + 4),param_2,iVar5);
        FUN_005b62b0(&param_4,param_1,param_2);
        FUN_005b62e0(param_2,*(undefined4 *)(param_1 + 8),iVar3 + param_3 * 4);
        iVar3 = *(int *)(param_1 + 4);
        if (iVar3 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(param_1 + 8) - iVar3 >> 2;
        }
        if (iVar3 != 0) {
          FUN_005af7d0(iVar3,*(undefined4 *)(param_1 + 8));
          FUN_0045bb60(*(undefined4 *)(param_1 + 4));
        }
        *(uint *)(param_1 + 0xc) = uVar2 * 4 + iVar5;
        *(uint *)(param_1 + 8) = iVar5 + (param_3 + iVar6) * 4;
        *(int *)(param_1 + 4) = iVar5;
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        if ((uint)(iVar3 - (int)param_2 >> 2) < param_3) {
          FUN_005b62e0(param_2,iVar3,param_2 + param_3);
          FUN_005b62b0(&param_4,param_1,param_3 * 4);
          iVar3 = *(int *)(param_1 + 8) + param_3 * 4;
          *(int *)(param_1 + 8) = iVar3;
          for (; param_2 != (int *)(iVar3 + param_3 * -4); param_2 = param_2 + 1) {
            *param_2 = (int)param_4;
          }
        }
        else {
          piVar7 = (int *)(iVar3 + param_3 * -4);
          uVar4 = FUN_005b62e0(piVar7,iVar3,iVar3);
          *(undefined4 *)(param_1 + 8) = uVar4;
          if (param_2 != piVar7) {
            iVar3 = iVar3 - (int)piVar7;
            do {
              piVar1 = piVar7 + -1;
              piVar7 = piVar7 + -1;
              *(int *)((int)piVar7 + iVar3) = *piVar1;
            } while (piVar7 != param_2);
          }
          piVar7 = param_2 + param_3;
          for (; param_2 != piVar7; param_2 = param_2 + 1) {
            *param_2 = (int)param_4;
          }
        }
      }
    }
  }
  if (param_4 != (int *)0x0) {
    (**(code **)(*param_4 + 4))();
  }
  return;
}


