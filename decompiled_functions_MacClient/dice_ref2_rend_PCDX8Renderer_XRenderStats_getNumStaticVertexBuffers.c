/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticVertexBuffers
 * Entry: 00235af4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticVertexBuffers() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getNumStaticVertexBuffers(void)

{
  DX8BlockManager::getNumStaticVertexBuffers(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


