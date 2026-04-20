/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::XRenderStats::getAllocSizeBytesSysmemIndexBlocks
 * Entry: 00244d0c
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::XRenderStats::getAllocSizeBytesSysmemIndexBlocks() */

void dice::ref2::rend::NullDRenderer::XRenderStats::getAllocSizeBytesSysmemIndexBlocks(void)

{
  DX8BlockManager::getAllocSizeBytesSysmemIndexBlocks(*(DX8BlockManager **)(renderer + 0xd0));
  return;
}


