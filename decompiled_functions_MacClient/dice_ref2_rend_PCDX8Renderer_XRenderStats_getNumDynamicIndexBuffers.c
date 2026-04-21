/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicIndexBuffers
 * Entry: 00235cec
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicIndexBuffers() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicIndexBuffers(void)

{
  DX8BlockManager::getNumDynamicIndexBuffers(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


