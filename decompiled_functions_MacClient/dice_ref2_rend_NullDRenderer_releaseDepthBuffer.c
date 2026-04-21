/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::releaseDepthBuffer
 * Entry: 00245778
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::releaseDepthBuffer() */

undefined8 __thiscall dice::ref2::rend::NullDRenderer::releaseDepthBuffer(NullDRenderer *this)

{
  if (*(int *)(this + 0x84) != 0) {
    *(undefined4 *)(this + 0x84) = 0;
  }
  return 1;
}


