// Function: FUN_00608b80
// Address: 00608b80


void __fastcall FUN_00608b80(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00914b0c;
  if (param_1[0x14] != 0) {
    FUN_0045bb60(param_1[0x14]);
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  FUN_00668180();
  return;
}


