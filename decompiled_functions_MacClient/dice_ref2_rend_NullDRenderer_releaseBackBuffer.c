/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::releaseBackBuffer
 * Entry: 0024575c
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::releaseBackBuffer() */

undefined8 __thiscall dice::ref2::rend::NullDRenderer::releaseBackBuffer(NullDRenderer *this)

{
  if (*(int *)(this + 0x80) != 0) {
    *(undefined4 *)(this + 0x80) = 0;
  }
  return 1;
}


