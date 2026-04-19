// Function: FUN_00628300
// Address: 00628300


void __thiscall FUN_00628300(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_c;
  
  local_1c = *param_4;
  local_18 = param_4[1];
  local_14 = param_4[2];
  FUN_00627720();
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x1c;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x1c;
    }
    if (0x9249249U - iVar2 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x1c;
      }
      if (uVar5 < iVar2 + param_3) {
        if (0x9249249 - (uVar5 >> 1) < uVar5) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 + (uVar5 >> 1);
        }
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x1c;
        }
        if (uVar5 < iVar3 + param_3) {
          iVar3 = FUN_005ace40();
          uVar5 = iVar3 + param_3;
        }
        iVar2 = FUN_0045baf0();
        FUN_00627d20(*(undefined4 *)(param_1 + 4));
        FUN_00628180(&local_1c);
        FUN_00627d20(param_2);
        iVar3 = *(int *)(param_1 + 4);
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x1c;
        }
        if (iVar3 != 0) {
          FUN_00628140();
          FUN_0045bb60();
        }
        *(uint *)(param_1 + 0xc) = uVar5 * 0x1c + iVar2;
        *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x1c + iVar2;
        *(int *)(param_1 + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x1c) < param_3) {
          FUN_00628250(param_2);
          FUN_00628280(*(undefined4 *)(param_1 + 8));
          *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x1c;
        }
        else {
          uVar1 = FUN_00628250(*(int *)(param_1 + 8) + param_3 * -0x1c);
          *(undefined4 *)(param_1 + 8) = uVar1;
          FUN_00627cf0(param_2);
        }
        FUN_00627cb0();
      }
    }
  }
  if (local_c != 0) {
    FUN_0045bb60();
  }
  return;
}


