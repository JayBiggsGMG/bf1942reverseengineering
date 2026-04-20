/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsPureDevice
 * Entry: 00232acc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsPureDevice() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsPureDevice(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x1c) >> 0x14 & 1;
}


