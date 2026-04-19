// Function: FUN_0066efa0
// Address: 0066efa0


void __fastcall FUN_0066efa0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_0091aad0;
  param_1[1] = 1;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar2 = 0;
  puVar1 = param_1 + 0x11;
  do {
    puVar1[-0xb] = 0;
    *puVar1 = 0x3f800000;
    puVar1[8] = 0;
    *(undefined1 *)((int)param_1 + iVar2 + 0x84) = 0;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 8);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[3] = 0;
  param_1[0x27] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0xb1) = 1;
  return;
}


