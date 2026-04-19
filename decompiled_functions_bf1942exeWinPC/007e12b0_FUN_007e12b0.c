// Function: FUN_007e12b0
// Address: 007e12b0


undefined4 * __thiscall FUN_007e12b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0093fd30;
  FUN_0045bb60(param_1[5]);
  FUN_007eb0a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_0045bb60(param_1);
  }
  return param_1;
}


