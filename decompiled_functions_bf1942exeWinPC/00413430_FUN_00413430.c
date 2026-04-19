// Function: FUN_00413430
// Address: 00413430


int * __fastcall FUN_00413430(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
    if (iVar1 == param_3) {
      return (int *)0x0;
    }
    iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
    if (iVar1 == param_2) {
      return param_1;
    }
  }
  piVar2 = (int *)FUN_00413430(param_3);
  if (piVar2 != (int *)0x0) {
    return piVar2;
  }
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    (**(code **)(*param_1 + 0x78))(param_3);
    piVar2 = (int *)FUN_00413430(param_3);
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
  }
  return (int *)0x0;
}


