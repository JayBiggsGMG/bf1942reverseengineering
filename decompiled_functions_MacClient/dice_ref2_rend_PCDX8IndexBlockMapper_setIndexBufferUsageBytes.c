/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::setIndexBufferUsageBytes
 * Entry: 002340b0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::setIndexBufferUsageBytes(unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::setIndexBufferUsageBytes
          (PCDX8IndexBlockMapper *this,uint param_1)

{
  if ((*(uint *)(this + 0x1c) & 0x20) != 0) {
    return;
  }
  *(uint *)(this + 0x34) = param_1;
  return;
}


