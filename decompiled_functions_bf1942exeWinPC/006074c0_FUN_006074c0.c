// Function: FUN_006074c0
// Address: 006074c0


undefined4 * __fastcall FUN_006074c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)((int)param_1 + 0x362) = 0xff;
  *(undefined1 *)((int)param_1 + 0x361) = 0xff;
  *(undefined1 *)(param_1 + 0xd8) = 0xff;
  *(undefined1 *)((int)param_1 + 0x363) = 0xff;
  puVar3 = param_1 + 0xf7;
  *(undefined1 *)((int)param_1 + 0x38a) = 0xff;
  *(undefined1 *)((int)param_1 + 0x389) = 0xff;
  *(undefined1 *)(param_1 + 0xe2) = 0xff;
  *(undefined1 *)((int)param_1 + 0x38b) = 0xff;
  puVar1 = param_1 + 0xfa;
  iVar2 = 8;
  do {
    *puVar3 = 0;
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0x3f800000;
    puVar1[5] = 0x3f800000;
    puVar1[6] = 0x3f800000;
    puVar1[7] = 0x3f800000;
    puVar1[8] = 0x3f800000;
    puVar1[9] = 0x3f800000;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0x447a0000;
    puVar1[0xe] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x11] = 0;
    puVar1[0x10] = 0;
    puVar1[0xf] = 0;
    puVar3 = puVar3 + 0x17;
    puVar1 = puVar1 + 0x17;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)((int)param_1 + 0x6e2) = 0xff;
  *(undefined1 *)((int)param_1 + 0x6e1) = 0xff;
  *(undefined1 *)(param_1 + 0x1b8) = 0xff;
  *(undefined1 *)((int)param_1 + 0x6e3) = 0xff;
  *(undefined1 *)((int)param_1 + 0x702) = 0xff;
  *(undefined1 *)((int)param_1 + 0x701) = 0xff;
  *(undefined1 *)(param_1 + 0x1c0) = 0xff;
  *(undefined1 *)((int)param_1 + 0x703) = 0xff;
  puVar1 = param_1;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  param_1[0xa0] = 0;
  param_1[0x245] = 0;
  param_1[0x246] = 0;
  puVar1 = param_1 + 0x1c5;
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}


