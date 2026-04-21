/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsTSSTemp
 * Entry: 00232b84
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsTSSTemp() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsTSSTemp(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x20) >> 10 & 1;
}


