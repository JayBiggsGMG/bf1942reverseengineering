// Function: FUN_004f1650
// Address: 004f1650


void __thiscall FUN_004f1650(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  undefined4 *puVar4;
  
  local_c = *param_4;
  local_8 = param_4[1];
  local_4 = param_4[2];
  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (*(int *)(param_1 + 0xc) - iVar6) / 0xc;
  }
  if (param_3 != 0) {
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int *)(param_1 + 8) - iVar6) / 0xc;
    }
    if (0x15555555U - iVar5 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int *)(param_1 + 8) - iVar6) / 0xc;
    }
    if (uVar8 < iVar5 + param_3) {
      if (0x15555555 - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (iVar6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar6) / 0xc;
      }
      if (uVar8 < iVar5 + param_3) {
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = (*(int *)(param_1 + 8) - iVar6) / 0xc;
        }
        uVar8 = iVar6 + param_3;
      }
      iVar5 = FUN_0045baf0(uVar8 * 0xc);
      iVar6 = FUN_004f19b0(*(undefined4 *)(param_1 + 4),param_2,iVar5);
      FUN_006136f0(&local_c,param_1,param_2);
      FUN_004f19b0(param_2,*(undefined4 *)(param_1 + 8),iVar6 + param_3 * 0xc);
      iVar6 = *(int *)(param_1 + 4);
      if (iVar6 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (*(int *)(param_1 + 8) - iVar6) / 0xc;
      }
      if (iVar6 != 0) {
        FUN_0045bb60(iVar6);
      }
      *(uint *)(param_1 + 0xc) = uVar8 * 0xc + iVar5;
      *(uint *)(param_1 + 8) = iVar5 + (param_3 + iVar7) * 0xc;
      *(int *)(param_1 + 4) = iVar5;
      return;
    }
    iVar6 = *(int *)(param_1 + 8);
    if ((uint)((iVar6 - (int)param_2) / 0xc) < param_3) {
      FUN_004f19b0(param_2,iVar6,param_2 + param_3 * 3);
      FUN_006136f0(&local_c,param_1,param_2);
      iVar6 = *(int *)(param_1 + 8) + param_3 * 0xc;
      *(int *)(param_1 + 8) = iVar6;
      puVar9 = (undefined4 *)(iVar6 + param_3 * -0xc);
      if (param_2 != puVar9) {
        do {
          *param_2 = local_c;
          param_2[1] = local_8;
          puVar3 = param_2 + 3;
          param_2[2] = local_4;
          param_2 = puVar3;
        } while (puVar3 != puVar9);
        return;
      }
    }
    else {
      puVar9 = (undefined4 *)(iVar6 + param_3 * -0xc);
      uVar2 = FUN_004f19b0(puVar9,iVar6,iVar6);
      *(undefined4 *)(param_1 + 8) = uVar2;
      if (param_2 != puVar9) {
        puVar3 = puVar9;
        do {
          puVar4 = puVar3 + -3;
          puVar1 = (undefined4 *)((iVar6 - (int)puVar9) + (int)puVar4);
          *puVar1 = *puVar4;
          puVar1[1] = puVar3[-2];
          puVar1[2] = puVar3[-1];
          puVar3 = puVar4;
        } while (puVar4 != param_2);
      }
      puVar9 = param_2 + param_3 * 3;
      for (; param_2 != puVar9; param_2 = param_2 + 3) {
        *param_2 = local_c;
        param_2[1] = local_8;
        param_2[2] = local_4;
      }
    }
  }
  return;
}


