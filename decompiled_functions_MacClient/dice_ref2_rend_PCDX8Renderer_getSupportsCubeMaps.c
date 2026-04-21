/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsCubeMaps
 * Entry: 00232b0c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsCubeMaps() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsCubeMaps(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x3c) >> 0xb & 1;
}


