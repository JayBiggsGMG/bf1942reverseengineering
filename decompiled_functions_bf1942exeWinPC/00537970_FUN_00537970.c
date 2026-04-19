// Function: FUN_00537970
// Address: 00537970


undefined4 * __thiscall FUN_00537970(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_008f6510;
  param_1[0x1b] = &PTR_LAB_008f6500;
  *(undefined4 *)(DAT_00971eac + 0x4c) = 0;
  FUN_00536f70();
  if ((param_2 & 1) != 0) {
    FUN_0050ea80();
  }
  return param_1;
}


