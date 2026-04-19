// Function: FUN_00509120
// Address: 00509120


void __thiscall FUN_00509120(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *local_4;
  
  local_4 = param_1;
  if ((param_3 == (undefined4 *)0x0) || (cVar1 = (**(code **)*param_3)(param_1), cVar1 == '\0')) {
    if ((param_2 == (undefined4 *)0x0) || (cVar1 = (**(code **)*param_2)(param_1), cVar1 != '\0')) {
      FUN_0048c140(&local_4);
      param_1 = local_4;
    }
    piVar2 = (int *)(**(code **)(*param_1 + 0x78))();
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 8))(DAT_008dcc64);
      if (iVar3 != 0) {
        DAT_009a1c9c = 1;
        piVar2 = (int *)(**(code **)(*(int *)(iVar3 + 4) + 0x78))();
        DAT_009a1c9c = 0;
      }
      for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x15]) {
        FUN_00509120(param_2,param_3);
      }
    }
  }
  return;
}


