/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::getViewport
 * Entry: 00245ae4
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::getViewport(unsigned int&, unsigned int&, unsigned int&,
   unsigned int&) */

void __thiscall
dice::ref2::rend::NullDRenderer::getViewport
          (NullDRenderer *this,uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  *param_1 = *(uint *)(this + 0x60);
  *param_2 = *(uint *)(this + 100);
  *param_3 = *(uint *)(this + 0x68);
  *param_4 = *(uint *)(this + 0x6c);
  return;
}


