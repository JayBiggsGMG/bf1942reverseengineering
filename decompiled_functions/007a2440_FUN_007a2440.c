// Function: FUN_007a2440
// Address: 007a2440


undefined4 * __thiscall FUN_007a2440(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00939aa8;
  FUN_0045bb60(param_1[3]);
  FUN_0045bb60(param_1[4]);
  *param_1 = &PTR_LAB_00936888;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x18);
  }
  return param_1;
}


