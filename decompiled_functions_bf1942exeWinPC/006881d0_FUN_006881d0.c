// Function: FUN_006881d0
// Address: 006881d0


undefined4 * __thiscall FUN_006881d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0091c140;
  if (param_1[4] != 0) {
    FUN_00688030(3);
  }
  if (param_1[5] != 0) {
    FUN_0045bb60(param_1[5]);
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


