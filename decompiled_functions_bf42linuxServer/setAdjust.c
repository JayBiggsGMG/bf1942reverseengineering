// Original: setAdjust
// Cleaned: setAdjust
// Address: 0x08263F30


/* dice::ref2::world::setAdjust(float&, float) */

void dice::ref2::world::setAdjust(float *param_1,float param_2)

{
  float fVar1;
  byte bVar2;
  
  fVar1 = *param_1;
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    if (fVar1 <= 0.0) {
      if (0.0 <= param_2) goto LAB_08263f74;
      bVar2 = fVar1 < param_2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == param_2) << 0xe) >> 8);
    }
    else {
      if (param_2 <= 0.0) {
LAB_08263f74:
        *param_1 = fVar1 + param_2;
        return;
      }
      bVar2 = param_2 < fVar1 | (byte)((ushort)((ushort)(NAN(param_2) || NAN(fVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(param_2 == fVar1) << 0xe) >> 8);
    }
    if (bVar2 != 0) {
      return;
    }
  }
  *param_1 = param_2;
  return;
}

