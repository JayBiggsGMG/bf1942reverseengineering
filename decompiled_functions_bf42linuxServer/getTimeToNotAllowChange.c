// Original: getTimeToNotAllowChange
// Cleaned: getTimeToNotAllowChange
// Address: 0x08296B10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::getTimeToNotAllowChange() */

float __thiscall dice::ref2::world::FireArms::getTimeToNotAllowChange(FireArms *this)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(*(int *)(this + 0x4c) + 0x33c);
  fVar2 = _DAT_086648ec;
  if ((byte)(fVar1 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
    fVar2 = *(float *)(this + 0x234) - *(float *)(*(int *)(this + 0x4c) + 0x33c);
  }
  return fVar2;
}

