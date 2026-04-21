// Function: FUN_00680500
// Address: 00680500


undefined4 * __thiscall FUN_00680500(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0091bf00;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if (param_1[4] != 0) {
    FUN_0045bb60(param_1[4]);
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


