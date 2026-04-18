// Function: FUN_00567570
// Address: 00567570


void __fastcall FUN_00567570(undefined4 *param_1)

{
  param_1[-1] = &PTR_LAB_008fbba4;
  *param_1 = &PTR_LAB_008fbac8;
  param_1[0x1b] = &PTR_LAB_008fbab8;
  if ((int *)param_1[0x4c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4c] + 4))();
  }
  if (param_1[0x49] != 0) {
    FUN_0045bb60(param_1[0x49]);
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  FUN_00536f70();
  return;
}


