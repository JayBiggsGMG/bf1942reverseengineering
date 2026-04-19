// Function: FUN_00508c60
// Address: 00508c60


int * __fastcall FUN_00508c60(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
  if (iVar1 == param_4) {
    return (int *)0x0;
  }
  iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
  if (iVar1 == param_2) {
    piVar2 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcc64);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
      iVar1 = (**(code **)(*piVar2 + 0x18))();
      if (iVar1 == param_3) {
        return param_1;
      }
    }
  }
  iVar1 = param_3;
  iVar3 = param_4;
  (**(code **)(*param_1 + 0x78))(param_3,param_4);
  piVar2 = (int *)FUN_00508c60(iVar1,iVar3);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_00508c60(param_3,param_4);
  }
  return piVar2;
}


