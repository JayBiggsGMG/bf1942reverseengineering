/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsNPatches
 * Entry: 00232abc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsNPatches() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsNPatches(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x1c) >> 0x18 & 1;
}


