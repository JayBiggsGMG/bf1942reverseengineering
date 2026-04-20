// Original: setTransformation
// Cleaned: setTransformation
// Address: 0x083B2D40


/* dice::ref2::geom::SimpleGeom::setTransformation(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::geom::SimpleGeom::setTransformation(SimpleGeom *this,Mat4 *param_1)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  SimpleGeom *pSVar4;
  
  bVar2 = false;
  pSVar4 = this + 0x34;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pSVar4 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pSVar4 = pSVar4 + 4;
  }
  fVar1 = *(float *)(this + 0x14);
  if ((((byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) == 0x40) &&
      (fVar1 = *(float *)(this + 0x18),
      (byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) == 0x40)) &&
     (fVar1 = *(float *)(this + 0x1c),
     (byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) == 0x40)) {
    bVar2 = true;
  }
  if (!bVar2) {
    *(float *)(this + 0x34) = *(float *)(this + 0x14) * *(float *)(this + 0x34);
    *(float *)(this + 0x48) = *(float *)(this + 0x18) * *(float *)(this + 0x48);
    *(float *)(this + 0x5c) = *(float *)(this + 0x1c) * *(float *)(this + 0x5c);
  }
  return;
}

