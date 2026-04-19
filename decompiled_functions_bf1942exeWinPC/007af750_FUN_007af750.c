// Function: FUN_007af750
// Address: 007af750


undefined4 * __thiscall FUN_007af750(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093b548;
  FUN_00401fa0();
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c654 = DAT_00a8c654 + 1;
  *param_1 = &PTR_LAB_00937810;
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


