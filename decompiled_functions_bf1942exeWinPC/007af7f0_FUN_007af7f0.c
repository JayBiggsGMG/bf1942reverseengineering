// Function: FUN_007af7f0
// Address: 007af7f0


undefined4 * __thiscall FUN_007af7f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093b584;
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 8))(1);
  }
  *param_1 = &PTR_LAB_0093b548;
  FUN_00401fa0();
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c654 = DAT_00a8c654 + 1;
  *param_1 = &PTR_LAB_00937810;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x1a0);
  }
  return param_1;
}


