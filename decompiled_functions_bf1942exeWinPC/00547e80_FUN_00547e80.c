// Function: FUN_00547e80
// Address: 00547e80


void __thiscall FUN_00547e80(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (((param_2 == 0x15) && (piVar1 = *(int **)(param_1 + 0x13c), piVar1 != (int *)0x0)) &&
     (piVar1[0x27] != -1)) {
    if (piVar1[0x27] == *(int *)(param_1 + 0x48)) {
      iVar3 = *DAT_0095f8d4;
      uVar2 = (**(code **)(*piVar1 + 0x44))();
      (**(code **)(iVar3 + 0xb4))(uVar2);
    }
    else {
      (**(code **)(*DAT_0095f8d4 + 0x70))(piVar1,0);
    }
  }
  if (param_3 != (int *)0x0) {
    iVar3 = (**(code **)(*param_3 + 0x40))();
    iVar4 = (**(code **)(*(int *)(param_1 + 0x11c) + 0x2c))();
    if (iVar3 != iVar4) {
      if (param_2 != 0x15) {
        return;
      }
      if ((*(int *)(param_1 + 0x140) != 0) &&
         (iVar3 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c), iVar3 != 0)) {
        uVar2 = *(undefined4 *)(param_1 + 0x140);
        (**(code **)(*(int *)(param_1 + 0x11c) + 0x24))(0);
        (**(code **)(*DAT_0095f8d4 + 0x54))(uVar2);
      }
      FUN_00563dd0(0x15,param_3);
      return;
    }
  }
  if (((param_2 == 0x15) && (*(int *)(param_1 + 0x140) != 0)) &&
     (iVar3 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c), iVar3 != 0)) {
    uVar2 = *(undefined4 *)(param_1 + 0x140);
    (**(code **)(*(int *)(param_1 + 0x11c) + 0x24))(0);
    (**(code **)(*DAT_0095f8d4 + 0x54))(uVar2);
  }
  FUN_00563dd0(param_2,param_3);
  return;
}


