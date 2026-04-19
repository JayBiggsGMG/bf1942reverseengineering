// Function: FUN_0065de70
// Address: 0065de70


void __thiscall FUN_0065de70(int param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  param_4 = (int *)*param_4;
  if (param_4 != (int *)0x0) {
    (**(code **)*param_4)();
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar4 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (uVar1 < iVar4 + param_3) {
        if (0x3fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        if (iVar2 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
        }
        if (uVar1 < iVar4 + param_3) {
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(param_1 + 8) - iVar2 >> 2;
          }
          uVar1 = iVar2 + param_3;
        }
        iVar4 = FUN_0045baf0();
        uVar3 = FUN_0065dc10(*(undefined4 *)(param_1 + 4));
        FUN_0065de20(uVar3);
        FUN_0065dc10(param_2);
        iVar2 = *(int *)(param_1 + 4);
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar2 >> 2;
        }
        if (iVar2 != 0) {
          FUN_005af7d0();
          FUN_0045bb60();
        }
        *(uint *)(param_1 + 0xc) = uVar1 * 4 + iVar4;
        *(uint *)(param_1 + 8) = iVar4 + (param_3 + iVar5) * 4;
        *(int *)(param_1 + 4) = iVar4;
      }
      else {
        if ((uint)(*(int *)(param_1 + 8) - param_2 >> 2) < param_3) {
          FUN_0065ddf0(param_2);
          FUN_0065de20(*(undefined4 *)(param_1 + 8));
          *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 4;
        }
        else {
          uVar3 = FUN_0065ddf0(*(int *)(param_1 + 8) + param_3 * -4);
          *(undefined4 *)(param_1 + 8) = uVar3;
          FUN_007a6aa0(param_2);
        }
        FUN_00556d90();
      }
    }
  }
  if (param_4 != (int *)0x0) {
    (**(code **)(*param_4 + 4))();
  }
  return;
}


