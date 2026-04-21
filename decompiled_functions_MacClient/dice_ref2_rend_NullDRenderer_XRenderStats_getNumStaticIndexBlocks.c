/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticIndexBlocks
 * Entry: 00244e5c
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticIndexBlocks() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticIndexBlocks(void)

{
  DX8BlockManager::getNumStaticIndexBlocks(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


