/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicVertexBuffers
 * Entry: 00244d7c
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicVertexBuffers() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getNumDynamicVertexBuffers(void)

{
  DX8BlockManager::getNumDynamicVertexBuffers(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


