/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::createIndexBlock
 * Entry: 002447b4
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::createIndexBlock(unsigned int,
   dice::ref2::rend::IndexFormatFlags, unsigned int) */

void dice::ref2::rend::NullDRenderer::createIndexBlock(int param_1)

{
  DX8BlockManager::createIndexBlock(*(DX8BlockManager **)(param_1 + 0xd0));
  return;
}


