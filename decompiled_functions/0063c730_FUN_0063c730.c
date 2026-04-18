// Function: FUN_0063c730
// Address: 0063c730


undefined4 * __thiscall FUN_0063c730(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_009170c0;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  FUN_0063c440();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


