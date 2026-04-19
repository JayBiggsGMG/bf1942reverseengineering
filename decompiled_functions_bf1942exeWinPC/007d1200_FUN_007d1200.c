// Function: FUN_007d1200
// Address: 007d1200


undefined4 * __fastcall FUN_007d1200(undefined4 *param_1)

{
  int iVar1;
  
  FUN_007ec490();
  *param_1 = &PTR_FUN_0093cde8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x41400000;
  param_1[7] = 0x41c80000;
  param_1[8] = 0x40800000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0xffffffff;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x1b] = iVar1;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  *(undefined1 *)((int)param_1 + 0x79) = 1;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0x3f800000;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x28] = 0x3e400000;
  param_1[0x29] = 0x3f09fbe7;
  param_1[0x2a] = 0x3f4ccccd;
  param_1[0x2c] = 0x40800000;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  return param_1;
}


