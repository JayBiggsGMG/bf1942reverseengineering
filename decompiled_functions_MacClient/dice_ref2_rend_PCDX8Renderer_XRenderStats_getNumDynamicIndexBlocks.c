/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicIndexBlocks
 * Entry: 00235c7c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicIndexBlocks() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicIndexBlocks(void)

{
  DX8BlockManager::getNumDynamicIndexBlocks(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


