/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::releaseBackBuffer
 * Entry: 00236ea8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::releaseBackBuffer() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::releaseBackBuffer(PCDX8Renderer *this)

{
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 8))();
    *(undefined4 *)(this + 8) = 0;
  }
  return 1;
}


