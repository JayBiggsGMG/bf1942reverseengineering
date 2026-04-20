/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareGeom::queryInterface
 * Entry: 008123e0
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareGeom::queryInterface(unsigned int) const */

LensFlareGeom * __thiscall
dice::ref2::world::LensFlareGeom::queryInterface(LensFlareGeom *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xadcbf4fc)) && (param_1 != 0x492fe0fe)) {
    this = (LensFlareGeom *)0x0;
  }
  return this;
}


