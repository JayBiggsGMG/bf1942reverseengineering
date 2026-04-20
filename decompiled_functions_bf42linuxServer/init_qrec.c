// Original: init_qrec
// Cleaned: init::qrec
// Address: 0x081154C0


void init_qrec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              char *param_5,char *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
              undefined4 param_10,undefined4 param_11)

{
  undefined4 *puVar1;
  
  puVar1 = &static_rec;
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = malloc(0x10c);
    *param_1 = puVar1;
  }
  strcpy((char *)(puVar1 + 2),param_5);
  strcpy((char *)(puVar1 + 0x12),param_6);
  puVar1[0x36] = 0;
  puVar1[0x39] = param_2;
  puVar1[0x3f] = 0;
  puVar1[0x41] = 0;
  puVar1[1] = param_3;
  *(undefined1 *)(puVar1 + 0x3a) = 1;
  *puVar1 = param_4;
  puVar1[0x38] = 0;
  puVar1[0x42] = param_11;
  puVar1[0x37] = 1;
  puVar1[0x32] = param_7;
  puVar1[0x33] = param_8;
  puVar1[0x35] = param_10;
  puVar1[0x34] = param_9;
  return;
}

