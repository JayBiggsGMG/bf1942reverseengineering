/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicVertexBlocks
 * Entry: 00244e24
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicVertexBlocks() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicVertexBlocks(void)

{
  DX8BlockManager::getNumDynamicVertexBlocks(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


