/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::CloudLayer::setDstBlend
 * Entry: 00358970
 * Naming: semantic
 */


/* dice::ref2::fx::CloudLayer::setDstBlend(dice::ref2::rend::BlendMode) */

void dice::ref2::fx::CloudLayer::setDstBlend(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = checkBlendMode();
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  return;
}


