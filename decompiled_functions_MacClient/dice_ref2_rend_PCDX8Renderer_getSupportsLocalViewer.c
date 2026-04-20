/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportsLocalViewer
 * Entry: 00232ba4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportsLocalViewer() */

uint __thiscall dice::ref2::rend::PCDX8Renderer::getSupportsLocalViewer(PCDX8Renderer *this)

{
  return *(uint *)(*(int *)(this + 0x118) + 0x9c) >> 5 & 1;
}


