// Function: FUN_007c45d0
// Address: 007c45d0


undefined4 * __thiscall FUN_007c45d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0093c300;
  FUN_007cf240();
  FUN_007cf340();
  if (param_1[0x12] != 0) {
    FUN_0045bb60(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_007ce940();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


