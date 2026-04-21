/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsRTPatches
 * Entry: 00232aec
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsRTPatches() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsRTPatches(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x1c) >> 0x16 & 1;
}


