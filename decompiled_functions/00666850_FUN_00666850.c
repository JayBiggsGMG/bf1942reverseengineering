// Function: FUN_00666850
// Address: 00666850


undefined4 * __thiscall FUN_00666850(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00919ba0;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  *param_1 = &PTR_LAB_009144b4;
  if ((param_2 & 1) != 0) {
    thunk_FUN_0045bb60(param_1);
  }
  return param_1;
}


