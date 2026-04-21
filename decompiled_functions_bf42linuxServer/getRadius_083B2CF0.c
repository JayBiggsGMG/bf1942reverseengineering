// Original: getRadius
// Cleaned: getRadius
// Address: 0x083B2CF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SimpleGeom::getRadius() */

longdouble __thiscall dice::ref2::geom::SimpleGeom::getRadius(SimpleGeom *this)

{
  longdouble lVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  lVar1 = (longdouble)*(float *)(this + 0x14);
  lVar3 = (longdouble)*(float *)(this + 0x18);
  if ((longdouble)*(float *)(this + 0x18) <= lVar1) {
    lVar3 = lVar1;
  }
  lVar2 = (longdouble)*(float *)(this + 0x1c);
  if (lVar2 <= lVar1) {
    lVar2 = lVar1;
  }
  if (lVar2 <= lVar3) {
    lVar2 = lVar3;
  }
  return lVar2 * (longdouble)_DAT_086648e8;
}

