// Function: FUN_00725f20
// Address: 00725f20


void __fastcall FUN_00725f20(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00933768;
  local_4 = param_1;
  FUN_00725ea0();
  DAT_00a89988 = 0;
  FUN_007259b0(&local_4,*(undefined4 *)param_1[6],(undefined4 *)param_1[6]);
  FUN_0045bb60(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_007258f0(&local_4,*(undefined4 *)param_1[2],(undefined4 *)param_1[2]);
  FUN_0045bb60(param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


