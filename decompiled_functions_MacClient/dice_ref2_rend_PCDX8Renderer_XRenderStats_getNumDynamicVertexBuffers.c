/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicVertexBuffers
 * Entry: 00235b2c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicVertexBuffers() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumDynamicVertexBuffers(void)

{
  DX8BlockManager::getNumDynamicVertexBuffers(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


