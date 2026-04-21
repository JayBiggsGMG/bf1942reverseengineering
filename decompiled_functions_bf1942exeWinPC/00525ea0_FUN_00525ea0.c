// Function: FUN_00525ea0
// Address: 00525ea0


void __fastcall FUN_00525ea0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  iVar2 = 0x65;
  puVar1 = param_1;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = *param_1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  puVar1 = param_1 + 0x6b;
  iVar2 = 0x65;
  do {
    *puVar1 = param_1[0x6a];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  puVar1 = param_1 + 0xd5;
  iVar2 = 0x65;
  do {
    *puVar1 = param_1[0xd4];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  puVar1 = param_1 + 0x13f;
  iVar2 = 0x65;
  do {
    *puVar1 = param_1[0x13e];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


