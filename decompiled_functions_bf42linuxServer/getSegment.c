// Original: getSegment
// Cleaned: getSegment
// Address: 0x0838F900


/* dice::ref2::geom::BSpline::getSegment(float) const */

int __thiscall dice::ref2::geom::BSpline::getSegment(BSpline *this,float param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)this + 0x1c))(this);
  fVar1 = (float)iVar2;
  if ((byte)(param_1 < fVar1 | (byte)((ushort)((ushort)(NAN(param_1) || NAN(fVar1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_1 == fVar1) << 0xe) >> 8)) == 0x40) {
    iVar2 = (**(code **)(*(int *)this + 0x1c))(this);
    iVar2 = iVar2 + -1;
  }
  else {
    iVar2 = (int)ROUND(param_1);
  }
  return iVar2;
}

