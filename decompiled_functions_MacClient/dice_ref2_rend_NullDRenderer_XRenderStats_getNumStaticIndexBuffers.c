/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticIndexBuffers
 * Entry: 00244f04
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticIndexBuffers() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getNumStaticIndexBuffers(void)

{
  DX8BlockManager::getNumStaticIndexBuffers(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


