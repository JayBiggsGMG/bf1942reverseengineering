/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::setVertexBlock
 * Entry: 0023479c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::setVertexBlock(dice::ref2::rend::IVertexBlock*, unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::setVertexBlock
          (PCDX8Renderer *this,IVertexBlock *param_1,uint param_2)

{
  *(IVertexBlock **)(this + 0x48) = param_1;
  if (param_1 != (IVertexBlock *)0x0) {
    *(uint *)(this + 0x54) = param_2;
    (**(code **)(**(int **)(this + 0x90) + 0x14c))
              (*(int **)(this + 0x90),param_2,*(undefined4 *)(*(int *)(this + 0x48) + 0x4c),
               *(undefined4 *)(*(int *)(this + 0x48) + 0x24));
  }
  return;
}


