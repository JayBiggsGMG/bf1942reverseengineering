// Original: cartesianize
// Cleaned: cartesianize
// Address: 0x08338830


/* maya::AwPoint::cartesianize() */

AwPoint * __thiscall maya::AwPoint::cartesianize(AwPoint *this)

{
  double dVar1;
  
  dVar1 = *(double *)(this + 0x18);
  if ((byte)(dVar1 < 1.0 | (byte)((ushort)((ushort)NAN(dVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(dVar1 == 1.0) << 0xe) >> 8)) != 0x40) {
    dVar1 = 1.0 / dVar1;
    *(undefined8 *)(this + 0x18) = 0x3ff0000000000000;
    *(double *)this = *(double *)this * dVar1;
    *(double *)(this + 8) = *(double *)(this + 8) * dVar1;
    *(double *)(this + 0x10) = dVar1 * *(double *)(this + 0x10);
  }
  return this;
}

