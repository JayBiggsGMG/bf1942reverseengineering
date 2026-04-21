/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::update
 * Entry: 002355c4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::update() */

void __thiscall dice::ref2::rend::PCDX8Renderer::update(PCDX8Renderer *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(this + 0x90) + 0x3c))(*(int **)(this + 0x90),0,0,0,0);
  if ((this[0xb0] != (PCDX8Renderer)0x0) || (iVar1 == -0x7789f798)) {
    (**(code **)(*(int *)this + 0x80))(this);
  }
  XRenderStats::newFrame((XRenderStats *)(this + 0xc));
  return;
}


