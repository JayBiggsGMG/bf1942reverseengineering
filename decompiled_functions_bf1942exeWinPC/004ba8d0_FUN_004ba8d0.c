// Function: FUN_004ba8d0
// Address: 004ba8d0


float10 __thiscall FUN_004ba8d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_2);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_1 + 0x18))(0);
    if (iVar1 == 0) goto LAB_004ba922;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x18))(param_2);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x18))(0);
    if (puVar2 == (undefined4 *)0x0) goto LAB_004ba922;
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x48))(*(undefined4 *)(iVar1 + 4),*puVar2);
  if (pfVar3 != (float *)0x0) {
    return (float10)*pfVar3;
  }
LAB_004ba922:
  return (float10)(float)param_1[9];
}


