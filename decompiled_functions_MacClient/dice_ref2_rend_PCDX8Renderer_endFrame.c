/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::endFrame
 * Entry: 0023554c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::endFrame() */

void __thiscall dice::ref2::rend::PCDX8Renderer::endFrame(PCDX8Renderer *this)

{
  longlong lVar1;
  
  if (*(uint *)(this + 0x34) != 0) {
    lVar1 = (ulonglong)*(uint *)(this + 0x34) - 1;
    *(int *)(this + 0x34) = (int)lVar1;
    if (lVar1 < 1) {
      *(undefined4 *)(this + 0x34) = 0;
      *(int *)(this + 0x68) = *(int *)(this + 0x68) + 1;
      (**(code **)(**(int **)(this + 0x90) + 0x8c))();
      _g_frameInProgess = 0;
    }
  }
  return;
}


