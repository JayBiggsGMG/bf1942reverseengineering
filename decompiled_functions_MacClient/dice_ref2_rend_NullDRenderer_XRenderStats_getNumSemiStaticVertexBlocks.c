/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getNumSemiStaticVertexBlocks
 * Entry: 00244dec
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getNumSemiStaticVertexBlocks() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getNumSemiStaticVertexBlocks(void)

{
  DX8BlockManager::getNumSemiStaticVertexBlocks(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


