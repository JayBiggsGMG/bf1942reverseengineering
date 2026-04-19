// Function: FUN_007a3e80
// Address: 007a3e80


undefined4 * __thiscall FUN_007a3e80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00939d08;
  FUN_0045bb60(param_1[2]);
  FUN_0045bb60(param_1[3]);
  *param_1 = &PTR_LAB_00938e20;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x1c);
  }
  return param_1;
}


