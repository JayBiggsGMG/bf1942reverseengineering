/*
 * Program: BF1942_r.exe
 * Function: FUN_004cfd50
 * Entry: 004cfd50
 * Naming: address-based
 */


void FUN_004cfd50(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                 char *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 *unaff_EBX;
  undefined4 *puVar1;
  
  if (unaff_EBX == (undefined4 *)0x0) {
    puVar1 = &DAT_00bfc458;
  }
  else {
    puVar1 = malloc(0x10c);
    *unaff_EBX = puVar1;
  }
  strcpy((char *)(puVar1 + 2),param_4);
  strcpy((char *)(puVar1 + 0x12),param_5);
  puVar1[0x36] = 0;
  puVar1[0x38] = 0;
  puVar1[0x3f] = 0;
  puVar1[0x39] = param_1;
  puVar1[1] = param_2;
  *puVar1 = param_3;
  puVar1[0x42] = param_10;
  puVar1[0x32] = param_6;
  puVar1[0x33] = param_7;
  puVar1[0x35] = param_9;
  puVar1[0x41] = 0;
  puVar1[0x37] = 1;
  *(undefined1 *)(puVar1 + 0x3a) = 1;
  puVar1[0x34] = param_8;
  return;
}


