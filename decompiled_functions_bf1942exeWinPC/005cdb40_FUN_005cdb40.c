// Function: FUN_005cdb40
// Address: 005cdb40


void __thiscall FUN_005cdb40(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  undefined4 *puVar6;
  
  local_10 = *param_4;
  local_c = param_4[1];
  local_8 = param_4[2];
  local_4 = param_4[3];
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0xc) - iVar3 >> 4;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 8) - iVar3 >> 4;
    }
    if (0xfffffffU - iVar7 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar3 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 8) - iVar3 >> 4;
    }
    if (uVar2 < iVar7 + param_3) {
      if (0xfffffff - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      if (iVar3 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 8) - iVar3 >> 4;
      }
      if (uVar2 < iVar7 + param_3) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 8) - iVar3 >> 4;
        }
        uVar2 = iVar3 + param_3;
      }
      iVar7 = FUN_0045baf0();
      FUN_005cddc0(*(undefined4 *)(param_1 + 4));
      FUN_004f7da0(&local_10);
      FUN_005cddc0(param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(param_1 + 8) - iVar3 >> 4;
      }
      if (iVar3 != 0) {
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar2 * 0x10 + iVar7;
      *(uint *)(param_1 + 8) = (param_3 + iVar8) * 0x10 + iVar7;
      *(int *)(param_1 + 4) = iVar7;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((uint)(iVar3 - (int)param_2 >> 4) < param_3) {
      FUN_005cddc0(param_2);
      FUN_004f7da0(&local_10);
      iVar3 = *(int *)(param_1 + 8) + param_3 * 0x10;
      *(int *)(param_1 + 8) = iVar3;
      puVar9 = (undefined4 *)(iVar3 + param_3 * -0x10);
      if (param_2 != puVar9) {
        do {
          *param_2 = local_10;
          param_2[1] = local_c;
          param_2[2] = local_8;
          puVar5 = param_2 + 4;
          param_2[3] = local_4;
          param_2 = puVar5;
        } while (puVar5 != puVar9);
        return;
      }
    }
    else {
      puVar9 = (undefined4 *)(iVar3 + param_3 * -0x10);
      uVar4 = FUN_005cddc0(puVar9);
      *(undefined4 *)(param_1 + 8) = uVar4;
      if (param_2 != puVar9) {
        puVar5 = puVar9;
        do {
          puVar6 = puVar5 + -4;
          puVar1 = (undefined4 *)((iVar3 - (int)puVar9) + (int)puVar6);
          *puVar1 = *puVar6;
          puVar1[1] = puVar5[-3];
          puVar1[2] = puVar5[-2];
          puVar1[3] = puVar5[-1];
          puVar5 = puVar6;
        } while (puVar6 != param_2);
      }
      puVar9 = param_2 + param_3 * 4;
      for (; param_2 != puVar9; param_2 = param_2 + 4) {
        *param_2 = local_10;
        param_2[1] = local_c;
        param_2[2] = local_8;
        param_2[3] = local_4;
      }
    }
  }
  return;
}


