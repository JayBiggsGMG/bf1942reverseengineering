// Function: FUN_007bb660
// Address: 007bb660


void __fastcall FUN_007bb660(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 6;
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 4;
  puVar1 = param_1 + 0x12;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x15] = 0;
  param_1[9] = 0;
  param_1[0x16] = 0;
  param_1[10] = 0;
  param_1[6] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[0x1e] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0x17] = 0;
  param_1[0xb] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[3] = 0x3f800000;
  return;
}


