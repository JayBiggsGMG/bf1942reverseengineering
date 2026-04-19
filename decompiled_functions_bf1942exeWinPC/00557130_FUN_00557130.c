// Function: FUN_00557130
// Address: 00557130


void __fastcall FUN_00557130(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_008fb240;
  local_4 = param_1;
  FUN_0040f3f0(&local_4,*(undefined4 *)param_1[0xb],(undefined4 *)param_1[0xb]);
  FUN_0045bb60(param_1[0xb]);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_0056d840();
  FUN_0045bb60(param_1[6]);
  FUN_00556df0(&local_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


