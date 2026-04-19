// Function: FUN_007b2500
// Address: 007b2500


undefined4 * __thiscall FUN_007b2500(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093ba38;
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
  }
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c654 = DAT_00a8c654 + 1;
  *param_1 = &PTR_LAB_00937810;
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


