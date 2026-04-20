/*
 * Program: BF1942_r.exe
 * Function: FUN_0063c36c
 * Entry: 0063c36c
 * Naming: address-based
 */


void FUN_0063c36c(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  param_3 = (int *)*param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)*param_3)();
  }
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0xc) - iVar5 >> 2;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar6 < param_2) {
      FUN_00631802();
    }
    else {
      if (iVar5 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar6 + param_2) {
        if (0x3fffffff - (uVar4 >> 1) < uVar4) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar4 + (uVar4 >> 1);
        }
        if (iVar5 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar5 >> 2;
        }
        if (uVar4 < iVar6 + param_2) {
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 2;
          }
          uVar4 = iVar5 + param_2;
        }
        iVar6 = thunk_FUN_00494e6c();
        FUN_0063c5d9(*(undefined4 *)(in_ECX + 4));
        FUN_0063c5b0(&param_3);
        FUN_0063c5d9(param_1);
        iVar5 = *(int *)(in_ECX + 4);
        if (iVar5 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
        }
        if (iVar5 != 0) {
          FUN_00634bc9();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar4 * 4 + iVar6;
        *(uint *)(in_ECX + 8) = iVar6 + (param_2 + iVar1) * 4;
        *(int *)(in_ECX + 4) = iVar6;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - (int)param_1 >> 2) < param_2) {
        FUN_0063c5d9(param_1);
        FUN_0063c5b0(&param_3);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 4;
        iVar5 = *(int *)(in_ECX + 8);
        for (; param_1 != (int *)(iVar5 + param_2 * -4); param_1 = param_1 + 1) {
          *param_1 = (int)param_3;
        }
      }
      else {
        uVar2 = FUN_0063c5d9(*(int *)(in_ECX + 8) + param_2 * -4);
        *(undefined4 *)(in_ECX + 8) = uVar2;
        FUN_0063c589(param_1);
        piVar3 = param_1 + param_2;
        for (; param_1 != piVar3; param_1 = param_1 + 1) {
          *param_1 = (int)param_3;
        }
      }
    }
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))();
  }
  return;
}


