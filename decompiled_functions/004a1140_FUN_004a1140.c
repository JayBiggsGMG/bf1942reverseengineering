// Function: FUN_004a1140
// Address: 004a1140


void __fastcall FUN_004a1140(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_008dadf0;
  param_1[1] = &PTR_LAB_008c41ec;
  uVar1 = DAT_0095819c;
  param_1[5] = 0x3f800000;
  *(bool *)(param_1 + 8) = 0x34 < uVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 6) = 1;
  *param_1 = &PTR_FUN_008daeb0;
  param_1[1] = &PTR_LAB_008dae88;
  param_1[0xe] = 1;
  param_1[0x13] = 5;
  param_1[0x14] = 5;
  param_1[0x15] = 5;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 3;
  param_1[0x11] = 0xfffffffd;
  param_1[0x12] = 0x14;
  param_1[0x16] = 0xfffffff1;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 4;
  param_1 = param_1 + 0x18;
  iVar2 = 2;
  do {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1 = param_1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


