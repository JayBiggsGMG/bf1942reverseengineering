// Function: FUN_007b39f0
// Address: 007b39f0


undefined4 * __thiscall FUN_007b39f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093bccc;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))(1);
  }
  FUN_007ce120();
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x28);
  }
  return param_1;
}


