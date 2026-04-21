// Function: FUN_00629dc0
// Address: 00629dc0


void __fastcall FUN_00629dc0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0090ac38;
  param_1[1] = &PTR_LAB_0090ac10;
  param_1[2] = &PTR_LAB_0090abf4;
  thunk_FUN_006078f0();
  if (param_1[0x12] != 0) {
    FUN_0045bb60(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
    FUN_0045bb60(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}


