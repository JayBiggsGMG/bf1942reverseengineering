// Function: FUN_0073a0c0
// Address: 0073a0c0


undefined4 __thiscall
FUN_0073a0c0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar1 = *(int **)(param_1 + 0xe4);
  uVar3 = (**(code **)(*DAT_00a89778 + 4))();
  uVar4 = (**(code **)(*piVar1 + 4))();
  if (uVar3 <= uVar4) {
    return 0;
  }
  FUN_00797c20(param_2,param_3,param_4,param_5);
  iVar2 = **(int **)(param_1 + 0xe4);
  iVar5 = (**(code **)(iVar2 + 4))();
  uVar6 = (**(code **)(iVar2 + 0x14))(iVar5 + -1);
  piVar1 = *(int **)(param_1 + 0xb4 + param_3 * 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(uVar6);
  }
  FUN_00748810(&stack0xfffffff4);
  FUN_00748810(&stack0xfffffff4);
  FUN_00748810(&stack0xfffffff4);
  param_4 = 0;
  FUN_0044d130(&param_4);
  uVar3 = (**(code **)(**(int **)(param_1 + 0xe4) + 4))();
  if (uVar3 < 8) {
    uVar6 = (**(code **)(**(int **)(param_1 + 0xe4) + 4))();
  }
  else {
    param_4 = (**(code **)(**(int **)(param_1 + 0xe4) + 4))();
    param_4 = param_4 + 1;
    uVar6 = FUN_00804af0();
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0xd4) + 4) + 0x10))(uVar6);
  return 1;
}


