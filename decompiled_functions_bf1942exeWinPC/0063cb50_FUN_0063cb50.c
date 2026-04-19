// Function: FUN_0063cb50
// Address: 0063cb50


void __fastcall FUN_0063cb50(undefined4 *param_1)

{
  int local_4;
  
  *param_1 = &PTR_LAB_009170f0;
  local_4 = *(int *)param_1[3];
  if ((int *)local_4 != (int *)param_1[3]) {
    do {
      (**(code **)(**(int **)(local_4 + 0x10) + 4))();
      FUN_00742f70();
    } while (local_4 != param_1[3]);
  }
  FUN_0063c910(&local_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


