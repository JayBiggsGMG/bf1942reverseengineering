// Function: FUN_004995a0
// Address: 004995a0


void __fastcall FUN_004995a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_008d99d8;
  local_4 = param_1;
  FUN_00723ee0(0,0);
  FUN_00496e60();
  FUN_00498b30(1);
  if (param_1[0x36] != 0) {
    FUN_0045bb60(param_1[0x36]);
  }
  FUN_00497180(*(undefined4 *)(param_1[0xd] + 4));
  *(undefined4 *)(param_1[0xd] + 4) = param_1[0xd];
  param_1[0xe] = 0;
  *(undefined4 *)param_1[0xd] = param_1[0xd];
  *(undefined4 *)(param_1[0xd] + 8) = param_1[0xd];
  FUN_00723ee0(0,0);
  FUN_00632f70();
  if (param_1[0x3e] != 0) {
    FUN_0045bb60(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  FUN_00498500(&local_4,*(undefined4 *)param_1[0x3b],(undefined4 *)param_1[0x3b]);
  FUN_0045bb60(param_1[0x3b]);
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  FUN_00497a00(&local_4,*(undefined4 *)param_1[0x2c],(undefined4 *)param_1[0x2c]);
  FUN_0045bb60(param_1[0x2c]);
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  FUN_007f9b20();
  puVar1 = (undefined4 *)param_1[0x24];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0x24]);
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  FUN_007f9b20();
  if (param_1[0x10] != 0) {
    FUN_0045bb60(param_1[0x10]);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_00497600(&local_4,*(undefined4 *)param_1[0xd],(undefined4 *)param_1[0xd]);
  FUN_0045bb60(param_1[0xd]);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_00497600(&local_4,*(undefined4 *)param_1[9],(undefined4 *)param_1[9]);
  FUN_0045bb60(param_1[9]);
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_004985c0(&local_4,*(undefined4 *)param_1[6],(undefined4 *)param_1[6]);
  FUN_0045bb60(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}


