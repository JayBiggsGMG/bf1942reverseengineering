/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::setViewport
 * Entry: 00239360
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::setViewport(unsigned int, unsigned int, unsigned int, unsigned
   int) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::setViewport
          (PCDX8Renderer *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  *(uint *)(this + 0x74) = param_1;
  *(uint *)(this + 0x78) = param_2;
  *(uint *)(this + 0x7c) = param_3;
  *(uint *)(this + 0x80) = param_4;
  (**(code **)(**(int **)(this + 0x90) + 0xa0))(*(int **)(this + 0x90),(longlong)(int)this + 0x74);
  return;
}


