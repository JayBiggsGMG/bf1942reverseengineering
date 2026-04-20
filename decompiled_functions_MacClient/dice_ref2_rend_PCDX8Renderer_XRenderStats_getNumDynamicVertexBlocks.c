/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicVertexBlocks
 * Entry: 00235bd4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicVertexBlocks() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicVertexBlocks(void)

{
  DX8BlockManager::getNumDynamicVertexBlocks(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


