/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticVertexBlocks
 * Entry: 00244db4
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticVertexBlocks() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticVertexBlocks(void)

{
  DX8BlockManager::getNumStaticVertexBlocks(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


