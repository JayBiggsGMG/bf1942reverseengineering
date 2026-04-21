// Function: FUN_0075e0a0
// Address: 0075e0a0


undefined4 * __thiscall FUN_0075e0a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_009376a8;
  FUN_0045bb60(param_1[2]);
  if (param_1[0xd] != 0) {
    FUN_0045bb60(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_007a7e90();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


