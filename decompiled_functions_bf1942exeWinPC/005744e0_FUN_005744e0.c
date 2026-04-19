// Function: FUN_005744e0
// Address: 005744e0


void __fastcall FUN_005744e0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_008f6084;
  param_1[1] = &PTR_LAB_008f6074;
  local_4 = param_1;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  FUN_00535870(&local_4,*(undefined4 *)param_1[4],(undefined4 *)param_1[4]);
  FUN_0045bb60(param_1[4]);
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


