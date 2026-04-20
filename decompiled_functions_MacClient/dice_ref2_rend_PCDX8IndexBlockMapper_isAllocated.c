/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::isAllocated
 * Entry: 002338e8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::isAllocated() */

ulonglong __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::isAllocated(PCDX8IndexBlockMapper *this)

{
  return ((-(ulonglong)*(uint *)(this + 0x20) | (ulonglong)*(uint *)(this + 0x20)) << 0x20) >> 0x3f;
}


