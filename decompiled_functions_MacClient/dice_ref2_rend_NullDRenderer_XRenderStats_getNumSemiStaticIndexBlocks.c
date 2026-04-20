/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getNumSemiStaticIndexBlocks
 * Entry: 00244e94
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getNumSemiStaticIndexBlocks() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getNumSemiStaticIndexBlocks(void)

{
  DX8BlockManager::getNumSemiStaticIndexBlocks(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


