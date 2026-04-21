/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::setDepthRange
 * Entry: 002393c8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::setDepthRange(float, float) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::setDepthRange(PCDX8Renderer *this,float param_1,float param_2)

{
  *(float *)(this + 0x84) = param_1;
  *(float *)(this + 0x88) = param_2;
  (**(code **)(**(int **)(this + 0x90) + 0xa0))(*(int **)(this + 0x90),(longlong)(int)this + 0x74);
  return;
}


