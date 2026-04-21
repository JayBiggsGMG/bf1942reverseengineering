/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsTweening
 * Entry: 00232be4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsTweening() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsTweening(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x9c) >> 6 & 1;
}


