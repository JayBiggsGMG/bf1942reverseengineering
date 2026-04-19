// Function: FUN_00612880
// Address: 00612880


bool __thiscall FUN_00612880(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  iVar1 = (**(code **)(*DAT_009a4f50 + 0x28))(param_2,DAT_008fef64,0);
  *param_1 = iVar1;
  return iVar1 != 0;
}


