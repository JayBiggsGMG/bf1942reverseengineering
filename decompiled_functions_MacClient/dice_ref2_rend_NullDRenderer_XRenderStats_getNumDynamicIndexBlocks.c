/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicIndexBlocks
 * Entry: 00244ecc
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicIndexBlocks() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicIndexBlocks(void)

{
  DX8BlockManager::getNumDynamicIndexBlocks(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


