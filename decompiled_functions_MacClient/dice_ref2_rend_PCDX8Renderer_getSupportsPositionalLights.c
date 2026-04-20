/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsPositionalLights
 * Entry: 00232bc4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsPositionalLights() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsPositionalLights(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x9c) >> 4 & 1;
}


