/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsLocalVidMem
 * Entry: 00232afc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsLocalVidMem() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsLocalVidMem(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x1c) >> 0xc & 1;
}


