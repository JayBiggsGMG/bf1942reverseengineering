// Function: FUN_00694110
// Address: 00694110


void __fastcall FUN_00694110(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0091c448;
  param_1[4] = &PTR_LAB_0091c418;
  if (param_1[0x15] != 0) {
    FUN_0045bb60(param_1[0x15]);
    param_1[0x15] = 0;
  }
  FUN_00693f20();
  FUN_00693fd0();
  FUN_00671bf0(param_1);
  return;
}


