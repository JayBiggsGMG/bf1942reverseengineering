/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticIndexBuffers
 * Entry: 00235cb4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticIndexBuffers() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticIndexBuffers(void)

{
  DX8BlockManager::getNumStaticIndexBuffers(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


