// Function: FUN_00656270
// Address: 00656270


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __thiscall FUN_00656270(int param_1,float *param_2)

{
  float fVar1;
  byte bVar2;
  
  bVar2 = _DAT_008c41ac <
          *(float *)(param_1 + 0x60) * *param_2 +
          *(float *)(param_1 + 100) * param_2[1] + *(float *)(param_1 + 0x68) * param_2[2] +
          *(float *)(param_1 + 0x6c);
  if (_DAT_008c41ac <
      *(float *)(param_1 + 0x70) * *param_2 +
      *(float *)(param_1 + 0x74) * param_2[1] + *(float *)(param_1 + 0x78) * param_2[2] +
      *(float *)(param_1 + 0x7c)) {
    bVar2 = bVar2 | 2;
  }
  if (_DAT_008c41ac <
      *(float *)(param_1 + 0x80) * *param_2 +
      *(float *)(param_1 + 0x84) * param_2[1] + *(float *)(param_1 + 0x88) * param_2[2] +
      *(float *)(param_1 + 0x8c)) {
    bVar2 = bVar2 | 4;
  }
  if (_DAT_008c41ac <
      *(float *)(param_1 + 0x90) * *param_2 +
      *(float *)(param_1 + 0x94) * param_2[1] + *(float *)(param_1 + 0x98) * param_2[2] +
      *(float *)(param_1 + 0x9c)) {
    bVar2 = bVar2 | 8;
  }
  if (_DAT_008c41ac <
      *param_2 * *(float *)(param_1 + 0xa0) +
      *(float *)(param_1 + 0xa4) * param_2[1] + *(float *)(param_1 + 0xa8) * param_2[2] +
      *(float *)(param_1 + 0xac)) {
    bVar2 = bVar2 | 0x10;
  }
  fVar1 = *param_2 * *(float *)(param_1 + 0xb0) +
          *(float *)(param_1 + 0xb4) * param_2[1] + *(float *)(param_1 + 0xb8) * param_2[2] +
          *(float *)(param_1 + 0xbc);
  if (fVar1 >= _DAT_008c41ac && (fVar1 == _DAT_008c41ac) == 0) {
    bVar2 = bVar2 | 0x20;
  }
  return CONCAT11(fVar1 < _DAT_008c41ac |
                  (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == _DAT_008c41ac) << 0xe) >> 8),bVar2);
}


