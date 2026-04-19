// Function: FUN_00618b20
// Address: 00618b20


undefined4 * __thiscall FUN_00618b20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00915190;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


