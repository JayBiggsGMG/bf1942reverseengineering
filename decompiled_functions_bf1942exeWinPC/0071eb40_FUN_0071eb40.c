// Function: FUN_0071eb40
// Address: 0071eb40


void __fastcall FUN_0071eb40(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00933304;
  if (DAT_00a89718 == param_1) {
    DAT_00a89718 = (undefined4 *)0x0;
  }
  local_4 = param_1;
  FUN_005aa760(&local_4,*(undefined4 *)param_1[5],(undefined4 *)param_1[5]);
  FUN_0045bb60(param_1[5]);
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_0071e7d0(&local_4,*(undefined4 *)param_1[2],(undefined4 *)param_1[2]);
  FUN_0045bb60(param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


