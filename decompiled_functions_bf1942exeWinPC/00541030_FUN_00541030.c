// Function: FUN_00541030
// Address: 00541030


undefined4 * __fastcall FUN_00541030(undefined4 *param_1)

{
  FUN_00567100();
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x205) = 0;
  *param_1 = &PTR_LAB_008f73e8;
  param_1[1] = &PTR_LAB_008f73d8;
  param_1[0x79] = &PTR_LAB_008f73b4;
  param_1[0x80] = 0x42480000;
  return param_1;
}


