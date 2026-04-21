// Function: FUN_0056ac30
// Address: 0056ac30


undefined4 * __thiscall FUN_0056ac30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_008fc2d8;
  if (DAT_009a1cf4 != (int *)0x0) {
    (**(code **)(*DAT_009a1cf4 + 4))();
    DAT_009a1cf4 = (int *)0x0;
  }
  if (DAT_009a1cf8 != (int *)0x0) {
    (**(code **)(*DAT_009a1cf8 + 4))();
    DAT_009a1cf8 = (int *)0x0;
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


