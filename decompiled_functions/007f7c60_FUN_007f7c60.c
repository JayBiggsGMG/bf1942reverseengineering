// Function: FUN_007f7c60
// Address: 007f7c60


undefined4 * __thiscall FUN_007f7c60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00947148;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  *param_1 = &PTR_LAB_009144b4;
  if ((param_2 & 1) != 0) {
    thunk_FUN_0045bb60(param_1);
  }
  return param_1;
}


