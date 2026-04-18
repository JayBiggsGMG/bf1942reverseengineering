// Function: FUN_00668340
// Address: 00668340


undefined4 * __thiscall FUN_00668340(undefined4 *param_1,short param_2)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_0091a548;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0xff;
  *(undefined1 *)((int)param_1 + 0x19) = 0xff;
  *(undefined1 *)(param_1 + 6) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1b) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 0;
  *(short *)(param_1 + 0xb) = param_2;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  uVar1 = FUN_0045baf0((int)param_2 << 2);
  param_1[10] = uVar1;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x11] = 0x7f7fffff;
  param_1[0x12] = 0x800000;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return param_1;
}


