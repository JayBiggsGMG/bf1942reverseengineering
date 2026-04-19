// Function: FUN_006ddba0
// Address: 006ddba0


undefined4 * __thiscall FUN_006ddba0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00924738;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  FUN_0069b2d0();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


