/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAIMapRenderUtil::releaseRenderInfo
 * Entry: 00614514
 * Naming: semantic
 */


/* dice::bf::ai::SAIMapRenderUtil::releaseRenderInfo(dice::bf::ai::SAIMapRendInfo*) */

void dice::bf::ai::SAIMapRenderUtil::releaseRenderInfo(SAIMapRendInfo *param_1)

{
  OverlayTexture *this;
  
  this = *(OverlayTexture **)(param_1 + 8);
  if (this != (OverlayTexture *)0x0) {
    ref2::rend::OverlayTexture::~OverlayTexture(this);
    operator_delete(this);
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  operator_delete(param_1);
  return;
}


