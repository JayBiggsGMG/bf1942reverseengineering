/*
 * Program: BF1942_r.exe
 * Function: FUN_005637bc
 * Entry: 005637bc
 * Naming: address-based
 */


void FUN_005637bc(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  
  uVar5 = *param_3;
  iVar4 = *(int *)(in_ECX + 4);
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  if (iVar4 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (*(int *)(in_ECX + 0xc) - iVar4) / 0xc;
  }
  if (param_2 != 0) {
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(in_ECX + 8) - iVar4) / 0xc;
    }
    if (0x15555555U - iVar4 < param_2) {
      FUN_005639e5();
    }
    else {
      if (*(int *)(in_ECX + 4) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
      }
      if (uVar8 < iVar4 + param_2) {
        if (0x15555555 - (uVar8 >> 1) < uVar8) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar8 + (uVar8 >> 1);
        }
        if (*(int *)(in_ECX + 4) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
        }
        if (uVar8 < iVar4 + param_2) {
          if (*(int *)(in_ECX + 4) == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
          }
          uVar8 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar5 = FUN_00563a5c(*(undefined4 *)(in_ECX + 4));
        FUN_00563734(uVar5);
        FUN_00563a5c(param_1);
        if (*(int *)(in_ECX + 4) == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
        }
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar8 * 0xc + iVar4;
        *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar6) * 0xc;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else if ((uint)((*(int *)(in_ECX + 8) - (int)param_1) / 0xc) < param_2) {
        FUN_00563a5c(param_1);
        FUN_00563734(*(undefined4 *)(in_ECX + 8));
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
        iVar4 = *(int *)(in_ECX + 8);
        for (; param_1 != (undefined4 *)(iVar4 + param_2 * -0xc); param_1 = param_1 + 3) {
          *param_1 = uVar5;
          param_1[1] = uVar2;
          param_1[2] = uVar3;
        }
      }
      else {
        uVar7 = FUN_00563a5c(*(int *)(in_ECX + 8) + param_2 * -0xc);
        *(undefined4 *)(in_ECX + 8) = uVar7;
        FUN_00563a2e(param_1);
        puVar1 = param_1 + param_2 * 3;
        for (; param_1 != puVar1; param_1 = param_1 + 3) {
          *param_1 = uVar5;
          param_1[1] = uVar2;
          param_1[2] = uVar3;
        }
      }
    }
  }
  return;
}


