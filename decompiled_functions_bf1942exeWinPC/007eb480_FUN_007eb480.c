// Function: FUN_007eb480
// Address: 007eb480


undefined4 * __thiscall FUN_007eb480(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00943c98;
  FUN_007ecce0();
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  *param_1 = &PTR_FUN_00943c38;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_0045bb60(param_1);
  }
  return param_1;
}


