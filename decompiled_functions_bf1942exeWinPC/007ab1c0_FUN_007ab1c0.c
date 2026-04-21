// Function: FUN_007ab1c0
// Address: 007ab1c0


undefined4 * __thiscall FUN_007ab1c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093ab10;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))(1);
  }
  FUN_007ce120();
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x40);
  }
  return param_1;
}


