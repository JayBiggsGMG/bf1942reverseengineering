// Function: FUN_00770980
// Address: 00770980


undefined4 * __thiscall FUN_00770980(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00937b08;
  FUN_0045bb60(param_1[2]);
  if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc])(1);
  }
  if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xd])(1);
  }
  FUN_007a7e90();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


