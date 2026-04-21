/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumSemiStaticIndexBlocks
 * Entry: 00235c44
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumSemiStaticIndexBlocks() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumSemiStaticIndexBlocks(void)

{
  DX8BlockManager::getNumSemiStaticIndexBlocks(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


