/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::getIndexBufferUsageBytes
 * Entry: 00234094
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::getIndexBufferUsageBytes() */

undefined4 __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::getIndexBufferUsageBytes(PCDX8IndexBlockMapper *this)

{
  if ((*(uint *)(this + 0x1c) & 0x20) != 0) {
    return 0;
  }
  return *(undefined4 *)(this + 0x34);
}


