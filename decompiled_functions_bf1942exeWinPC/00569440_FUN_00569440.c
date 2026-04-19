// Function: FUN_00569440
// Address: 00569440


undefined4 * __fastcall FUN_00569440(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_00567100();
  uVar1 = DAT_008fbfe0;
  *param_1 = &PTR_LAB_008fc1e0;
  param_1[1] = &PTR_LAB_008fc1cc;
  param_1[0x79] = &PTR_LAB_008fc1a8;
  param_1[0x80] = 0xbf800000;
  param_1[0x81] = 0xbf800000;
  param_1[0x82] = 0;
  param_1[0x83] = 0x3f800000;
  param_1[0x84] = 0;
  *(undefined1 *)(param_1 + 0x85) = 0;
  param_1[0x86] = 0x759dc150;
  param_1[0x87] = uVar1;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  FUN_0054d550(0x40,0);
  return param_1;
}


