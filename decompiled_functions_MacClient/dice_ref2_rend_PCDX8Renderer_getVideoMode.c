/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getVideoMode
 * Entry: 00236298
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getVideoMode() */

longlong __thiscall dice::ref2::rend::PCDX8Renderer::getVideoMode(PCDX8Renderer *this)

{
  return (ulonglong)*(uint *)(this + 0xa4) + (ulonglong)*(uint *)(this + 0xac) * 0x14;
}


