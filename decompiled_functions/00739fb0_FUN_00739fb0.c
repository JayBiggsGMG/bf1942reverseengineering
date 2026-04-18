// Function: FUN_00739fb0
// Address: 00739fb0


undefined1 __thiscall
FUN_00739fb0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  cVar3 = FUN_007976b0(param_2,param_3,param_4,param_5,param_6);
  if (cVar3 == '\0') {
    return 0;
  }
  iVar1 = **(int **)(param_1 + 0xe4);
  iVar4 = (**(code **)(iVar1 + 4))();
  uVar5 = (**(code **)(iVar1 + 0x14))(iVar4 + -1);
  piVar2 = *(int **)(param_1 + 0xb4 + param_3 * 4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(uVar5);
  }
  FUN_00748810(&stack0xfffffff4);
  FUN_00748810(&stack0xfffffff4);
  FUN_00748810(&stack0xfffffff4);
  param_5 = 0;
  FUN_0044d130(&param_5);
  uVar6 = (**(code **)(**(int **)(param_1 + 0xe4) + 4))();
  if (uVar6 < 8) {
    uVar6 = (**(code **)(**(int **)(param_1 + 0xe4) + 4))();
  }
  else {
    uVar6 = (**(code **)(**(int **)(param_1 + 0xe4) + 4))();
    uVar6 = uVar6 >> 1;
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0xd4) + 4) + 0x10))(uVar6);
  return 1;
}


