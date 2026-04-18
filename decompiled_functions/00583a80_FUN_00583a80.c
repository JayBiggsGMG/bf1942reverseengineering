// Function: FUN_00583a80
// Address: 00583a80


int * __thiscall FUN_00583a80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = (**(code **)(*DAT_009a2380 + 0xc))(param_2,param_3,param_4,0);
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
    *param_1 = 0;
  }
  *param_1 = iVar1;
  return param_1;
}


