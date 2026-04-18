// Function: FUN_00553000
// Address: 00553000


undefined4 * __thiscall FUN_00553000(undefined4 *param_1,int param_2)

{
  FUN_0054de30(param_2);
  *param_1 = &PTR_LAB_008f9cf8;
  param_1[0x1b] = &PTR_LAB_008f9ce8;
  param_1[0x47] = &PTR_LAB_008f9cb4;
  param_1[0x4d] = *(undefined4 *)(param_2 + 0x220);
  param_1[0x4e] = 0;
  FUN_004a16b0(0x1008,0);
  return param_1;
}


