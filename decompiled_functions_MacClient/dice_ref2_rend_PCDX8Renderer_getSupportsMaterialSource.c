/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsMaterialSource
 * Entry: 00232bb4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsMaterialSource() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsMaterialSource(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x9c) >> 1 & 1;
}


