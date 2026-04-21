/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::createViewport
 * Entry: 002458a8
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::createViewport() */

undefined8 __thiscall dice::ref2::rend::NullDRenderer::createViewport(NullDRenderer *this)

{
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 800;
  *(undefined4 *)(this + 0x6c) = 600;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x74) = 1.0;
  return 1;
}


