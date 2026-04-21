// Function: FUN_00641120
// Address: 00641120


undefined4 * __thiscall FUN_00641120(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_00917cc4;
  if (param_1[2] != 0) {
    FUN_0045bb60(param_1[2]);
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


