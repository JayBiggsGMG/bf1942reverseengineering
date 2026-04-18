// Function: FUN_00685910
// Address: 00685910


void __fastcall FUN_00685910(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0091c0ac;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if (param_1[4] != 0) {
    FUN_0045bb60(param_1[4]);
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


