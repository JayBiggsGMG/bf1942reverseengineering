// Function: FUN_007b1ce0
// Address: 007b1ce0


undefined4 * __thiscall FUN_007b1ce0(undefined4 *param_1,byte param_2)

{
  FUN_00401fa0();
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c654 = DAT_00a8c654 + 1;
  *param_1 = &PTR_LAB_00937810;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0xb0);
  }
  return param_1;
}


