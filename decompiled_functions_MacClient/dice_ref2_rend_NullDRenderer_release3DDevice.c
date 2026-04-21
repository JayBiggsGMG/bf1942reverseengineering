/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::release3DDevice
 * Entry: 00245794
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::release3DDevice() */

undefined8 __thiscall dice::ref2::rend::NullDRenderer::release3DDevice(NullDRenderer *this)

{
  if (*(int **)(this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x7c) + 8))();
    *(undefined4 *)(this + 0x7c) = 0;
  }
  return 1;
}


