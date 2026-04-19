// Function: FUN_00580010
// Address: 00580010


undefined4 * __thiscall FUN_00580010(undefined4 *param_1,int param_2)

{
  FUN_0057cf40(param_2);
  *param_1 = &PTR_LAB_008feb78;
  param_1[0x1b] = &PTR_LAB_008feb68;
  param_1[0x57] = 0;
  param_1[0x58] = *(undefined4 *)(param_2 + 0x260);
  param_1[0x59] = *(undefined4 *)(param_2 + 0x264);
  return param_1;
}


