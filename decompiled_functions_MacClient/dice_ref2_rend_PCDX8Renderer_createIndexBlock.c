/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createIndexBlock
 * Entry: 00234550
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createIndexBlock(unsigned int,
   dice::ref2::rend::IndexFormatFlags, unsigned int) */

void dice::ref2::rend::PCDX8Renderer::createIndexBlock(int param_1)

{
  DX8BlockManager::createIndexBlock(*(DX8BlockManager **)(param_1 + 0xf0));
  return;
}


