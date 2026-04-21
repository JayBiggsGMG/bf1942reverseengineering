/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsDirectionalLights
 * Entry: 00232b94
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsDirectionalLights() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsDirectionalLights(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x9c) >> 3 & 1;
}


