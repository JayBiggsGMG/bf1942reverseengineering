// Function: FUN_0056aa50
// Address: 0056aa50


void __fastcall FUN_0056aa50(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_008fc2b0;
  local_4 = param_1;
  FUN_0056a8b0(*(undefined4 *)(param_1[3] + 4));
  *(undefined4 *)(param_1[3] + 4) = param_1[3];
  param_1[4] = 0;
  *(undefined4 *)param_1[3] = param_1[3];
  *(undefined4 *)(param_1[3] + 8) = param_1[3];
  FUN_0056a8f0(&local_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


