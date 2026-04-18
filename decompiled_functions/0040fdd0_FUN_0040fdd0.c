// Function: FUN_0040fdd0
// Address: 0040fdd0


void __thiscall FUN_0040fdd0(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar3 = *(int *)(param_1 + 4);
  param_4 = (undefined4 *)*param_4;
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
      FUN_00830760();
      return;
    }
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
      iVar3 = FUN_00410030(*(undefined4 *)(param_1 + 4),param_2,iVar5);
      FUN_00410000(&param_4,param_1,param_2);
      FUN_00410030(param_2,*(undefined4 *)(param_1 + 8),iVar3 + param_3 * 4);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar3 >> 2;
      }
      if (iVar3 != 0) {
        FUN_0045bb60(iVar3);
      }
      *(uint *)(param_1 + 0xc) = uVar2 * 4 + iVar5;
      *(uint *)(param_1 + 8) = iVar5 + (param_3 + iVar6) * 4;
      *(int *)(param_1 + 4) = iVar5;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((uint)(iVar3 - (int)param_2 >> 2) < param_3) {
      FUN_00410030(param_2,iVar3,param_2 + param_3);
      FUN_00410000(&param_4,param_1,param_3 * 4);
      iVar3 = *(int *)(param_1 + 8) + param_3 * 4;
      *(int *)(param_1 + 8) = iVar3;
      puVar7 = (undefined4 *)(iVar3 + param_3 * -4);
      if (param_2 != puVar7) {
        do {
          *param_2 = param_4;
          param_2 = param_2 + 1;
        } while (param_2 != puVar7);
        return;
      }
    }
    else {
      puVar7 = (undefined4 *)(iVar3 + param_3 * -4);
      uVar4 = FUN_00410030(puVar7,iVar3,iVar3);
      *(undefined4 *)(param_1 + 8) = uVar4;
      if (param_2 != puVar7) {
        iVar3 = iVar3 - (int)puVar7;
        do {
          puVar1 = puVar7 + -1;
          puVar7 = puVar7 + -1;
          *(undefined4 *)((int)puVar7 + iVar3) = *puVar1;
        } while (puVar7 != param_2);
      }
      puVar7 = param_2 + param_3;
      for (; param_2 != puVar7; param_2 = param_2 + 1) {
        *param_2 = param_4;
      }
    }
  }
  return;
}


