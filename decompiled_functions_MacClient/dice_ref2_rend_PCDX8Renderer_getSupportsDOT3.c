/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsDOT3
 * Entry: 00232b74
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsDOT3() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsDOT3(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x90) >> 0x17 & 1;
}


