/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::beginFrame
 * Entry: 00235488
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::beginFrame() */

void __thiscall dice::ref2::rend::PCDX8Renderer::beginFrame(PCDX8Renderer *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(this + 0x90) + 0xc))();
  if ((this[0xb0] == (PCDX8Renderer)0x0) && (iVar1 != -0x7789f798)) {
    iVar1 = *(int *)(this + 0x34);
    *(int *)(this + 0x34) = iVar1 + 1;
    if (iVar1 + 1 == 1) {
      iVar1 = (**(code **)(**(int **)(this + 0x90) + 0x88))();
      if (iVar1 == 0) {
        _g_frameInProgess = 1;
      }
      else {
        *(undefined4 *)(this + 0x34) = 0;
      }
    }
  }
  else {
    (**(code **)(*(int *)this + 0x80))(this);
  }
  return;
}


