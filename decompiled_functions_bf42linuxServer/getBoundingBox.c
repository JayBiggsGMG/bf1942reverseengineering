// Original: getBoundingBox
// Cleaned: getBoundingBox
// Address: 0x082184E0


/* dice::ref2::world::LensFlareGeom::getBoundingBox() */

void __thiscall dice::ref2::world::LensFlareGeom::getBoundingBox(LensFlareGeom *this)

{
  *(undefined4 *)(this + 0xa4) = 0xc2c80000;
  *(undefined4 *)(this + 0xa8) = 0xc2c80000;
  *(undefined4 *)(this + 0xac) = 0xc2c80000;
  *(undefined4 *)(this + 0xb0) = 0x42c80000;
  *(undefined4 *)(this + 0xb4) = 0x42c80000;
  *(undefined4 *)(this + 0xb8) = 0x42c80000;
  this[0xc4] = (LensFlareGeom)0x1;
  return;
}

