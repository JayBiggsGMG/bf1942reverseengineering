/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::XRenderStats::getAllocSizeBytesSysmemIndexBlocks
 * Entry: 00235abc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::XRenderStats::getAllocSizeBytesSysmemIndexBlocks() */

void dice::ref2::rend::PCDX8Renderer::XRenderStats::getAllocSizeBytesSysmemIndexBlocks(void)

{
  DX8BlockManager::getAllocSizeBytesSysmemIndexBlocks(*(DX8BlockManager **)(renderer + 0xf0));
  return;
}


