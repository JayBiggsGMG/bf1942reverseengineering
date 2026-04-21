/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsQuinticRTPatches
 * Entry: 00232adc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsQuinticRTPatches() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsQuinticRTPatches(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x1c) >> 0x15 & 1;
}


