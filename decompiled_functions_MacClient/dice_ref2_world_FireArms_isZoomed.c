/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::isZoomed
 * Entry: 0081b1ec
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::isZoomed() */

ulonglong __thiscall dice::ref2::world::FireArms::isZoomed(FireArms *this)

{
  return (ulonglong)
         (LZCOUNT(((uint)(byte)((*(float *)(this + 0x1d4) < 0.0) << 3) << 0x1c) >> 0x1f) << 0x20) >>
         0x25;
}


