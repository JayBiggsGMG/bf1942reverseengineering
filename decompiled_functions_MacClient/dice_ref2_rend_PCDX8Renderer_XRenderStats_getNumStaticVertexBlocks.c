/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticVertexBlocks
 * Entry: 00235b64
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticVertexBlocks() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticVertexBlocks(void)

{
  DX8BlockManager::getNumStaticVertexBlocks(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


