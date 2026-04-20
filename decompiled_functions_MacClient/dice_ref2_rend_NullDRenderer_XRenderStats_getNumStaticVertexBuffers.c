/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticVertexBuffers
 * Entry: 00244d44
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticVertexBuffers() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticVertexBuffers(void)

{
  DX8BlockManager::getNumStaticVertexBuffers(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


