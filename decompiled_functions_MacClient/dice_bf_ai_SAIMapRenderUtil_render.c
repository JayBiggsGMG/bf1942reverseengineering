/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAIMapRenderUtil::render
 * Entry: 006144f0
 * Naming: semantic
 */


/* dice::bf::ai::SAIMapRenderUtil::render(dice::bf::ai::SAIMapRendInfo*) */

void dice::bf::ai::SAIMapRenderUtil::render(SAIMapRendInfo *param_1)

{
  ref2::rend::OverlayTexture::draw(*(OverlayTexture **)(param_1 + 8));
  return;
}


