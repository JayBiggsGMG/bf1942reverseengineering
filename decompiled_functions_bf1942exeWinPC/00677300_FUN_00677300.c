// Function: FUN_00677300
// Address: 00677300


void __fastcall FUN_00677300(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0091b5d8;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 0x28))(param_1);
  }
  if (param_1[0x11] != 0) {
    FUN_0045bb60(param_1[0x11]);
    param_1[0x11] = 0;
  }
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    FUN_00672dc0(0xffffffff);
  }
  if ((*(byte *)(param_1 + 0xc) & 4) != 0) {
    FUN_00672dd0(0xffffffff);
  }
  if ((*(byte *)(param_1 + 0xc) & 2) != 0) {
    FUN_00672de0(0xffffffff);
  }
  *param_1 = &PTR_LAB_0091b560;
  return;
}


