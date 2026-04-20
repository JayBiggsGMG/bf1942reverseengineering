/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::createVertexBlock
 * Entry: 00244790
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::createVertexBlock(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::ref2::rend::NullDRenderer::createVertexBlock
          (NullDRenderer *this,uint param_1,uint param_2,uint param_3)

{
  DX8BlockManager::createVertexBlock(*(DX8BlockManager **)(this + 0xd0),param_1,param_2,param_3);
  return;
}


