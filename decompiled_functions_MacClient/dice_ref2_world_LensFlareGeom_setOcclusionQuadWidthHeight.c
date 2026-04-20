/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareGeom::setOcclusionQuadWidthHeight
 * Entry: 0008e3a4
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareGeom::setOcclusionQuadWidthHeight(float, float) */

void __thiscall
dice::ref2::world::LensFlareGeom::setOcclusionQuadWidthHeight
          (LensFlareGeom *this,float param_1,float param_2)

{
  *(float *)(this + 0x5c) = param_1;
  *(float *)(this + 0x60) = param_2;
  return;
}


