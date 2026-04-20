// Original: getSmallestRadius
// Cleaned: getSmallestRadius
// Address: 0x085F22E0


/* dice::bf::ai::IPIPhysicalDummy::getSmallestRadius() const */

longdouble __thiscall dice::bf::ai::IPIPhysicalDummy::getSmallestRadius(IPIPhysicalDummy *this)

{
  LocalBoundingBox *this_00;
  
  this_00 = *(LocalBoundingBox **)(this + 0x14);
  if (this_00[0x20] != (LocalBoundingBox)0x0) {
    ref2::LocalBoundingBox::calcRadius(this_00);
  }
  return (longdouble)*(float *)(this_00 + 0x1c);
}

