// Function: FUN_00583a20
// Address: 00583a20


bool __thiscall
FUN_00583a20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
    *param_1 = 0;
  }
  iVar1 = (**(code **)(*DAT_009a2380 + 0xc))(param_2,param_3,param_4,param_5);
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
    *param_1 = 0;
  }
  *param_1 = iVar1;
  return iVar1 != 0;
}


