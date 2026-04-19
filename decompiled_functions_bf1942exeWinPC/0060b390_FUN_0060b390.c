// Function: FUN_0060b390
// Address: 0060b390


undefined4 * __thiscall FUN_0060b390(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00914c64;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


