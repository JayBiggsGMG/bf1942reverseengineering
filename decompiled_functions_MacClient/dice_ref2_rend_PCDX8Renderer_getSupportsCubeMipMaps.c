/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsCubeMipMaps
 * Entry: 00232b1c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsCubeMipMaps() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsCubeMipMaps(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x3c) >> 0x10 & 1;
}


