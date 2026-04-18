// Function: FUN_005fee30
// Address: 005fee30


void __fastcall FUN_005fee30(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0091430c;
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if (param_1[0x13] != 0) {
    FUN_005fdf80(param_1[0x13],param_1[0x14]);
    FUN_0045bb60(param_1[0x13]);
  }
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_005fec10();
  return;
}


