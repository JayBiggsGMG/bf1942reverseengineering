// Function: FUN_006536b0
// Address: 006536b0


int __fastcall FUN_006536b0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    *param_1 = &PTR_LAB_00918a08;
    FUN_00653120(param_1);
    (**(code **)(*(int *)param_1[2] + 4))();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


