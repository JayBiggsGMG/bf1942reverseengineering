/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsVolumeTextures
 * Entry: 00232b2c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsVolumeTextures() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsVolumeTextures(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x3c) >> 0xd & 1;
}


