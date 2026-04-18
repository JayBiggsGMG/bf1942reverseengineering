// Function: FUN_00568750
// Address: 00568750


undefined4 * __thiscall FUN_00568750(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_008fbf90;
  param_1[1] = &PTR_LAB_008fbf7c;
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  FUN_004bd030();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


