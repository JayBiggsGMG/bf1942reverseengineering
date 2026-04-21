// Function: FUN_007adde0
// Address: 007adde0


undefined4 * __thiscall FUN_007adde0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093affc;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))(1);
  }
  FUN_007ce120();
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x38);
  }
  return param_1;
}


