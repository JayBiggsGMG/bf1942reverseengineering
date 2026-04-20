/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsTexGen
 * Entry: 00232bd4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsTexGen() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsTexGen(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x9c) & 1;
}


