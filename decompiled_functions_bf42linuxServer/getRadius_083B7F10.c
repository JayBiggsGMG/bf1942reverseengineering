// Original: getRadius
// Cleaned: getRadius
// Address: 0x083B7F10


/* dice::ref2::geom::SkidMark::getRadius() */

longdouble __thiscall dice::ref2::geom::SkidMark::getRadius(SkidMark *this)

{
  LocalBoundingBox::calcRadius((LocalBoundingBox *)(this + 0x14));
  if (this[0x34] != (SkidMark)0x0) {
    LocalBoundingBox::calcRadius((LocalBoundingBox *)(this + 0x14));
  }
  return (longdouble)*(float *)(this + 0x2c);
}

