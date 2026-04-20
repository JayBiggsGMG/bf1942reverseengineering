/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareGeom::getBoundingBox
 * Entry: 0008ddb4
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareGeom::getBoundingBox() */

longlong __thiscall dice::ref2::world::LensFlareGeom::getBoundingBox(LensFlareGeom *this)

{
  *(float *)(this + 0xc4) = -100.0;
  *(float *)(this + 200) = -100.0;
  *(float *)(this + 0xcc) = -100.0;
  *(float *)(this + 0xd0) = 100.0;
  *(float *)(this + 0xd4) = 100.0;
  *(float *)(this + 0xd8) = 100.0;
  this[0xe4] = (LensFlareGeom)0x1;
  return (longlong)(int)this + 0xc4;
}


