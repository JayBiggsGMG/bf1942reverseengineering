// Function: FUN_00508d00
// Address: 00508d00


undefined4 __thiscall FUN_00508d00(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x78))(param_2,param_3);
    piVar1 = (int *)FUN_00508c60(param_2,param_3);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 8))(DAT_008dcc64);
      return uVar2;
    }
  }
  return 0;
}


