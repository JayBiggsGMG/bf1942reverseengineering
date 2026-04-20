/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::getActiveLight
 * Entry: 001d0574
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::getActiveLight() */

longlong __thiscall dice::ref2::tool::RayTracer::getActiveLight(RayTracer *this)

{
  if (*(int *)(this + 0x44) == 0) {
    return 0;
  }
  return (ulonglong)*(uint *)(this + 0x40) +
         ((ulonglong)*(uint *)(this + 0x44) - 1 & 0x3ffffff) * 0x40;
}


