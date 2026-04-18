// Function: FUN_00685e00
// Address: 00685e00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00685e00(int param_1)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0x48) = 0;
  fVar1 = DAT_009a2158 * _DAT_0091c0cc;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(float *)(param_1 + 0x54) = fVar1 * *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x58) = fVar1 * *(float *)(param_1 + 0x60) + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 100) = fVar1 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 100);
  *(float *)(param_1 + 0x68) = fVar1 * *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x68);
  *(float *)(param_1 + 0x74) = fVar1 * *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x78) = fVar1 * *(float *)(param_1 + 0x80) + *(float *)(param_1 + 0x78);
  return;
}


