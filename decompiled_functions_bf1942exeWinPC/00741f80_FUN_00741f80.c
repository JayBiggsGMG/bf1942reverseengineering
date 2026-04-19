// Function: FUN_00741f80
// Address: 00741f80


void __thiscall FUN_00741f80(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0x34))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(0,param_2);
    return;
  }
  puVar3 = DAT_00a89e18;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


