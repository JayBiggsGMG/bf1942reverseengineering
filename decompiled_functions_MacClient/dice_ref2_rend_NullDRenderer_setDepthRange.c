/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::setDepthRange
 * Entry: 00245b08
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::setDepthRange(float, float) */

void __thiscall
dice::ref2::rend::NullDRenderer::setDepthRange(NullDRenderer *this,float param_1,float param_2)

{
  *(float *)(this + 0x70) = param_1;
  *(float *)(this + 0x74) = param_2;
  (**(code **)(**(int **)(this + 0x7c) + 0xa0))(*(int **)(this + 0x7c),(longlong)(int)this + 0x60);
  return;
}


