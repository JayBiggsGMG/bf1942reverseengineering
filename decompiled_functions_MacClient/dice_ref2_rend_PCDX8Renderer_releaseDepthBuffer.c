/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::releaseDepthBuffer
 * Entry: 00236ef8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::releaseDepthBuffer() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::releaseDepthBuffer(PCDX8Renderer *this)

{
  if (*(int **)(this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x94) + 4))();
    *(undefined4 *)(this + 0x94) = 0;
  }
  return 1;
}


