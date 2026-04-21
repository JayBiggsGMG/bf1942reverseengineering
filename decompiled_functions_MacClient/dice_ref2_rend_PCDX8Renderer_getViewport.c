/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getViewport
 * Entry: 002393a4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getViewport(unsigned int&, unsigned int&, unsigned int&,
   unsigned int&) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::getViewport
          (PCDX8Renderer *this,uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  *param_1 = *(uint *)(this + 0x74);
  *param_2 = *(uint *)(this + 0x78);
  *param_3 = *(uint *)(this + 0x7c);
  *param_4 = *(uint *)(this + 0x80);
  return;
}


