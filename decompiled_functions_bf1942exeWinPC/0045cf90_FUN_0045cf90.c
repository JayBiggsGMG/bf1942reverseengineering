// Function: FUN_0045cf90
// Address: 0045cf90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall FUN_0045cf90(int param_1)

{
  float fVar1;
  byte bVar2;
  
  fVar1 = *(float *)(param_1 + 0x1c4);
  bVar2 = fVar1 < _DAT_008c41ac |
          (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == _DAT_008c41ac) << 0xe) >> 8);
  if ((fVar1 == _DAT_008c41ac) && (*(char *)(param_1 + 0x1bc) == '\0')) {
    *(undefined4 *)(param_1 + 0x1c4) = 0x40000000;
    return CONCAT11(bVar2,1);
  }
  return CONCAT11(bVar2,1);
}


