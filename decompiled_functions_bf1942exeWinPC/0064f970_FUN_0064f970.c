// Function: FUN_0064f970
// Address: 0064f970


undefined4 * __thiscall FUN_0064f970(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_00918658;
  param_1[1] = &PTR_LAB_00918648;
  param_1[2] = &PTR_LAB_00918620;
  if (param_1[0xd] != 0) {
    FUN_0045bb60(param_1[0xd]);
  }
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_009c9f0c + 0x18))(param_1);
  }
  return param_1;
}


