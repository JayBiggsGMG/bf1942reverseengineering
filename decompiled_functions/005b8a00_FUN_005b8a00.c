// Function: FUN_005b8a00
// Address: 005b8a00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005b8a00(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x24) = *param_2;
  *(undefined4 *)(param_1 + 0x28) = param_2[1];
  *(undefined4 *)(param_1 + 0x2c) = param_2[2];
  if (*(float *)(param_1 + 0x28) < _DAT_008d6290) {
    do {
      *(undefined4 *)(param_1 + 0x28) = 0x3f51eb85;
      FUN_0040e2d0();
    } while (*(float *)(param_1 + 0x28) < _DAT_008d6290);
  }
  return;
}


