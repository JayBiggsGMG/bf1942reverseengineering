/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::releaseShaderManager
 * Entry: 00236e58
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::releaseShaderManager() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::releaseShaderManager(PCDX8Renderer *this)

{
  if (*(int **)(this + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xec) + 4))();
    *(undefined4 *)(this + 0xec) = 0;
  }
  return 1;
}


