/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsFSGamma
 * Entry: 00232b64
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsFSGamma() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsFSGamma(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0xc) >> 0x11 & 1;
}


