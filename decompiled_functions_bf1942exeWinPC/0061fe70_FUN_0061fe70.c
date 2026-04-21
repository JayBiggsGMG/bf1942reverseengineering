// Function: FUN_0061fe70
// Address: 0061fe70


undefined4 * __thiscall FUN_0061fe70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_009160bc;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x20))(1);
  }
  if (param_1[8] != 0) {
    FUN_0045bb60(param_1[8]);
  }
  if (param_1[9] != 0) {
    FUN_0045bb60(param_1[9]);
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


