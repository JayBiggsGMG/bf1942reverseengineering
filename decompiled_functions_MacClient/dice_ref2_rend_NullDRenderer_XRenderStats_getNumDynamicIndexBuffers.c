/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicIndexBuffers
 * Entry: 00244f3c
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicIndexBuffers() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicIndexBuffers(void)

{
  DX8BlockManager::getNumDynamicIndexBuffers(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


