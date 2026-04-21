// Function: FUN_004a8b00
// Address: 004a8b00


uint __thiscall FUN_004a8b00(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_2;
  if ((param_2 != (int *)0x0) && (iVar1 = (**(code **)(*param_2 + 8))(DAT_008dcbe0), iVar1 != 0)) {
    piVar2 = (int *)FUN_00508de0();
  }
  if ((piVar2 != *(int **)(param_1 + 4)) &&
     (((param_2 == (int *)0x0 || ((int *)param_2[0x13] == (int *)0x0)) ||
      (piVar2 = (int *)(**(code **)(*(int *)param_2[0x13] + 0xc))(), piVar2 != DAT_008dcd10)))) {
    return (uint)((param_2[1] & *(uint *)(param_1 + 8)) == *(uint *)(param_1 + 8));
  }
  return (uint)piVar2 & 0xffffff00;
}


