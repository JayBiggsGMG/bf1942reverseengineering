// Function: FUN_007a87e0
// Address: 007a87e0


undefined4 * __thiscall FUN_007a87e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093a588;
  param_1[6] = &PTR_LAB_0093a54c;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))(1);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 8))(1);
  }
  FUN_007cde90();
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c654 = DAT_00a8c654 + 1;
  *param_1 = &PTR_LAB_00937810;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x48);
  }
  return param_1;
}


