// Function: FUN_007a6d00
// Address: 007a6d00


void __fastcall FUN_007a6d00(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0093a350;
  local_4 = param_1;
  FUN_0065b710(&local_4,*(undefined4 *)param_1[9],(undefined4 *)param_1[9]);
  FUN_0045bb60(param_1[9]);
  param_1[9] = 0;
  param_1[10] = 0;
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_00936888;
  return;
}


