// Function: FUN_007cf540
// Address: 007cf540


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short __fastcall FUN_007cf540(int param_1)

{
  float fVar1;
  byte bVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  bVar2 = fVar1 < _DAT_008c41ac |
          (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == _DAT_008c41ac) << 0xe) >> 8);
  if (fVar1 < _DAT_008c41ac) {
    return CONCAT11(bVar2,1);
  }
  return (ushort)bVar2 << 8;
}


