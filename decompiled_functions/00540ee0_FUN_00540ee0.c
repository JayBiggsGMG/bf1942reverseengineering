// Function: FUN_00540ee0
// Address: 00540ee0


undefined4 * __thiscall FUN_00540ee0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_008f7370;
  if (param_1[0xc] != 0) {
    FUN_0045bb60(param_1[0xc]);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0057ba00();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_009a0324 + 0x18))(param_1);
  }
  return param_1;
}


