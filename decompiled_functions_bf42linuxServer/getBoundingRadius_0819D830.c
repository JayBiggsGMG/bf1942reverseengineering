// Original: getBoundingRadius
// Cleaned: getBoundingRadius
// Address: 0x0819D830


/* dice::ref2::world::BObject<dice::ref2::world::IObject>::getBoundingRadius() const */

longdouble __thiscall
dice::ref2::world::BObject<dice::ref2::world::IObject>::getBoundingRadius
          (BObject<dice::ref2::world::IObject> *this)

{
  int *piVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  lVar2 = (longdouble)0;
  if ((*(uint *)(this + 4) & 1) == 0) {
    if ((*(uint *)(this + 4) & 0x80000) == 0) {
      lVar2 = (longdouble)*(float *)(this + 0xb4);
    }
    else {
      lVar2 = (longdouble)*(float *)(this + 0xb4);
      piVar1 = *(int **)(this + 0x5c);
      lVar3 = lVar2;
      if (piVar1 != (int *)0x0) {
        lVar3 = (longdouble)(**(code **)(*piVar1 + 0x20))(piVar1);
        lVar2 = (longdouble)*(float *)(this + 0xb4);
      }
      if ((byte)(lVar3 < lVar2 | (byte)((ushort)((ushort)(NAN(lVar3) || NAN(lVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(lVar3 == lVar2) << 0xe) >> 8)) != 0x40) {
        *(float *)(this + 0xb4) = (float)lVar3;
        boundingRadiusWasUpdated(this);
        lVar2 = (longdouble)*(float *)(this + 0xb4);
      }
      *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfff7ffff;
    }
  }
  return lVar2;
}

