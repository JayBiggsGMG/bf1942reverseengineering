// Function: FUN_005b6270
// Address: 005b6270


bool __thiscall FUN_005b6270(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  iVar1 = (**(code **)(*DAT_009a4f50 + 0x28))(param_2,DAT_009034a4,0);
  *param_1 = iVar1;
  return iVar1 != 0;
}


