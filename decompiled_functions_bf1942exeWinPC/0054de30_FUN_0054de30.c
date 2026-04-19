// Function: FUN_0054de30
// Address: 0054de30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0054de30(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_00563c80(param_2);
  param_1[0x47] = &PTR_LAB_008f8ea0;
  *param_1 = &PTR_LAB_008f8ff8;
  param_1[0x1b] = &PTR_LAB_008f8fe8;
  param_1[0x47] = &PTR_LAB_008f8fb4;
  param_1[0x48] = 1;
  param_1[0x49] = 0xffffffff;
  uVar1 = *(undefined4 *)(param_2 + 0x210);
  *(undefined1 *)(param_1 + 0x4b) = 1;
  param_1[0x4a] = uVar1;
  param_1[0x4c] = *(undefined4 *)(param_2 + 0x214);
  if (*(float *)(param_2 + 0x208) != (float)_DAT_008d2a78) {
    FUN_004a16b0(0x1000,0);
  }
  return param_1;
}


