/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::releaseShaderManager
 * Entry: 0024570c
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::releaseShaderManager() */

undefined8 __thiscall dice::ref2::rend::NullDRenderer::releaseShaderManager(NullDRenderer *this)

{
  if (*(int **)(this + 0xcc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xcc) + 4))();
    *(undefined4 *)(this + 0xcc) = 0;
  }
  return 1;
}


