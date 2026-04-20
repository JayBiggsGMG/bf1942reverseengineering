/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042dc58
 * Entry: 00403346
 * Naming: address-based
 */


void thunk_FUN_0042dc58(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  param_3 = (undefined4 *)*param_3;
  iVar4 = *(int *)(in_ECX + 4);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(in_ECX + 0xc) - iVar4 >> 2;
  }
  if (param_2 != 0) {
    if (iVar4 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar4 >> 2;
    }
    if (0x3fffffffU - iVar6 < param_2) {
      thunk_FUN_00428837();
    }
    else {
      if (iVar4 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 8) - iVar4 >> 2;
      }
      if (uVar3 < iVar6 + param_2) {
        if (0x3fffffff - (uVar3 >> 1) < uVar3) {
          uVar3 = 0;
        }
        else {
          uVar3 = uVar3 + (uVar3 >> 1);
        }
        if (iVar4 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar4 >> 2;
        }
        if (uVar3 < iVar6 + param_2) {
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(in_ECX + 8) - iVar4 >> 2;
          }
          uVar3 = iVar4 + param_2;
        }
        iVar6 = thunk_FUN_00494e6c();
        thunk_FUN_0042df20(*(undefined4 *)(in_ECX + 4));
        thunk_FUN_0042df01(&param_3);
        thunk_FUN_0042df20(param_1);
        iVar4 = *(int *)(in_ECX + 4);
        if (iVar4 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar4 >> 2;
        }
        if (iVar4 != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar3 * 4 + iVar6;
        *(uint *)(in_ECX + 8) = iVar6 + (param_2 + iVar5) * 4;
        *(int *)(in_ECX + 4) = iVar6;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - (int)param_1 >> 2) < param_2) {
        thunk_FUN_0042df20(param_1);
        thunk_FUN_0042df01(&param_3);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 4;
        iVar4 = *(int *)(in_ECX + 8);
        for (; param_1 != (undefined4 *)(iVar4 + param_2 * -4); param_1 = param_1 + 1) {
          *param_1 = param_3;
        }
      }
      else {
        uVar1 = thunk_FUN_0042df20(*(int *)(in_ECX + 8) + param_2 * -4);
        *(undefined4 *)(in_ECX + 8) = uVar1;
        thunk_FUN_0042ded1(param_1);
        puVar2 = param_1 + param_2;
        for (; param_1 != puVar2; param_1 = param_1 + 1) {
          *param_1 = param_3;
        }
      }
    }
  }
  return;
}


