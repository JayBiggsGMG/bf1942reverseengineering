/*
 * Program: BF1942_r.exe
 * Function: FUN_0063c724
 * Entry: 0063c724
 * Naming: address-based
 */


void FUN_0063c724(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  
  param_3 = (int *)*param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)*param_3)();
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (param_2 != 0) {
    iVar1 = FUN_006317b1();
    if (0x3fffffffU - iVar1 < param_2) {
      FUN_0063185d();
    }
    else {
      iVar1 = FUN_006317b1();
      if (uVar5 < iVar1 + param_2) {
        if (0x3fffffff - (uVar5 >> 1) < uVar5) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 + (uVar5 >> 1);
        }
        iVar1 = FUN_006317b1();
        if (uVar5 < iVar1 + param_2) {
          iVar1 = FUN_006317b1();
          uVar5 = iVar1 + param_2;
        }
        iVar1 = thunk_FUN_00494e6c();
        FUN_0063c961(*(undefined4 *)(in_ECX + 4));
        FUN_0063c938(&param_3);
        FUN_0063c961(param_1);
        iVar2 = FUN_006317b1();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_00634be6();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar5 * 4 + iVar1;
        *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar2) * 4;
        *(int *)(in_ECX + 4) = iVar1;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - (int)param_1 >> 2) < param_2) {
        FUN_0063c961(param_1);
        FUN_0063c938(&param_3);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 4;
        iVar1 = *(int *)(in_ECX + 8);
        for (; param_1 != (int *)(iVar1 + param_2 * -4); param_1 = param_1 + 1) {
          *param_1 = (int)param_3;
        }
      }
      else {
        uVar3 = FUN_0063c961(*(int *)(in_ECX + 8) + param_2 * -4);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_0063c911(param_1);
        piVar4 = param_1 + param_2;
        for (; param_1 != piVar4; param_1 = param_1 + 1) {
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


