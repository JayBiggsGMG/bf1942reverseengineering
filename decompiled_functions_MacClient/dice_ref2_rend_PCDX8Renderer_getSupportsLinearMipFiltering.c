/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsLinearMipFiltering
 * Entry: 00232b3c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsLinearMipFiltering() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsLinearMipFiltering(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x40) >> 0x11 & 1;
}


