/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumSemiStaticVertexBlocks
 * Entry: 00235b9c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumSemiStaticVertexBlocks() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumSemiStaticVertexBlocks(void)

{
  DX8BlockManager::getNumSemiStaticVertexBlocks(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


