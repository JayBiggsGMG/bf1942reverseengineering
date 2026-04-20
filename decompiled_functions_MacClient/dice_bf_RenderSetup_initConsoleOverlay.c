/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::initConsoleOverlay
 * Entry: 005caf80
 * Naming: semantic
 */


/* dice::bf::RenderSetup::initConsoleOverlay() */

undefined8 __thiscall dice::bf::RenderSetup::initConsoleOverlay(RenderSetup *this)

{
  int *piVar3;
  undefined8 uVar1;
  longlong lVar2;
  OverlayTexture *pOVar4;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  string asStack_30 [48];
  
  *(undefined4 *)(this + 0xe4) = 0;
  (**(code **)(*ref2::rend::textureManager + 0x54))(ref2::rend::textureManager,0);
  std::string::string(asStack_30,"texture/white.tga");
  piVar3 = (int *)(**(code **)(*ref2::rend::textureManager + 0xc))
                            (ref2::rend::textureManager,asStack_30);
  std::string::~string(asStack_30);
  if (piVar3 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    lVar2 = (**(code **)(*piVar3 + 8))(piVar3,0x7a125);
    if (lVar2 == 0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      uVar1 = 0;
    }
    else {
      (**(code **)(*ref2::rend::textureManager + 0x54))(ref2::rend::textureManager,1);
      pOVar4 = operator_new(0x38);
      if (pOVar4 != (OverlayTexture *)0x0) {
        local_38 = 0.0;
        local_40 = 1.0;
        local_3c = 1.0;
        local_34 = 0.0;
        ref2::rend::OverlayTexture::OverlayTexture
                  ((OverlayTexture *)0x3fe0000000000000,pOVar4,lVar2,&local_38,&local_40,2);
      }
      *(OverlayTexture **)(this + 0xe4) = pOVar4;
      ref2::rend::OverlayTexture::setBlendingMode(pOVar4,1);
      ref2::rend::OverlayTexture::setBlendingAlpha(*(OverlayTexture **)(this + 0xe4),0.8);
      uVar1 = 1;
    }
  }
  return uVar1;
}


