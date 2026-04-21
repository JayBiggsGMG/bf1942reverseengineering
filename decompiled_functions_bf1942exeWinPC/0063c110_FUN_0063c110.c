// Function: FUN_0063c110
// Address: 0063c110


void __thiscall FUN_0063c110(int param_1,int param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  undefined1 local_4;
  
  piVar6 = (int *)*param_4;
  local_18 = piVar6;
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)();
  }
  local_14 = param_4[1];
  local_10 = param_4[2];
  local_c = param_4[3];
  local_8 = param_4[4];
  iVar3 = *(int *)(param_1 + 4);
  local_4 = (undefined1)param_4[5];
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x18;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x18;
    }
    if (0xaaaaaaaU - iVar2 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x18;
      }
      if (uVar5 < iVar2 + param_3) {
        if (0xaaaaaaa - (uVar5 >> 1) < uVar5) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 + (uVar5 >> 1);
        }
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x18;
        }
        if (uVar5 < iVar3 + param_3) {
          iVar3 = FUN_00638bd0();
          uVar5 = iVar3 + param_3;
        }
        iVar2 = FUN_0045baf0(uVar5 * 0x18);
        FUN_0063bf10(*(undefined4 *)(param_1 + 4),param_2,param_2);
        FUN_0063bfe0(&local_18,param_1,param_2);
        FUN_0063bf10(param_2,*(undefined4 *)(param_1 + 8),param_2);
        iVar3 = *(int *)(param_1 + 4);
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x18;
        }
        if (iVar3 != 0) {
          FUN_0063c0e0(iVar3,*(undefined4 *)(param_1 + 8));
          FUN_0045bb60(*(undefined4 *)(param_1 + 4));
        }
        *(uint *)(param_1 + 0xc) = uVar5 * 0x18 + iVar2;
        *(uint *)(param_1 + 8) = iVar2 + (param_3 + iVar4) * 0x18;
        *(int *)(param_1 + 4) = iVar2;
        piVar6 = local_18;
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        if ((uint)((iVar3 - param_2) / 0x18) < param_3) {
          FUN_0063c080(param_2,iVar3,param_2 + param_3 * 0x18);
          FUN_0063c0b0(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x18,
                       &local_18);
          iVar3 = *(int *)(param_1 + 8) + param_3 * 0x18;
          *(int *)(param_1 + 8) = iVar3;
          iVar3 = iVar3 + param_3 * -0x18;
        }
        else {
          iVar2 = iVar3 + param_3 * -0x18;
          uVar1 = FUN_0063c080(iVar2,iVar3,iVar3);
          *(undefined4 *)(param_1 + 8) = uVar1;
          FUN_006291e0(param_2,iVar2,iVar3);
          iVar3 = param_3 * 0x18 + param_2;
        }
        FUN_00639110(param_2,iVar3);
        piVar6 = local_18;
      }
    }
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  return;
}


