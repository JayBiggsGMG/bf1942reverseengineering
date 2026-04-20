/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticIndexBlocks
 * Entry: 00235c0c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticIndexBlocks() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticIndexBlocks(void)

{
  DX8BlockManager::getNumStaticIndexBlocks(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


