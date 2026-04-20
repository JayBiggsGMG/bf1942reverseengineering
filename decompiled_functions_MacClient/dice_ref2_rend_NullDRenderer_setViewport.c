/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::setViewport
 * Entry: 00245aa0
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::setViewport(unsigned int, unsigned int, unsigned int, unsigned
   int) */

void __thiscall
dice::ref2::rend::NullDRenderer::setViewport
          (NullDRenderer *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  *(uint *)(this + 0x60) = param_1;
  *(uint *)(this + 100) = param_2;
  *(uint *)(this + 0x68) = param_3;
  *(uint *)(this + 0x6c) = param_4;
  (**(code **)(**(int **)(this + 0x7c) + 0xa0))(*(int **)(this + 0x7c),(longlong)(int)this + 0x60);
  return;
}


