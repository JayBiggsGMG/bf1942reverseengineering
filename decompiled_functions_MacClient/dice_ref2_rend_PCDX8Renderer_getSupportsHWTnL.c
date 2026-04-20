/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsHWTnL
 * Entry: 00232aac
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsHWTnL() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsHWTnL(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x1c) >> 0x10 & 1;
}


