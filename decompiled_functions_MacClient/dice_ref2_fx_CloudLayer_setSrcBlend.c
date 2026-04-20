/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::CloudLayer::setSrcBlend
 * Entry: 00358940
 * Naming: semantic
 */


/* dice::ref2::fx::CloudLayer::setSrcBlend(dice::ref2::rend::BlendMode) */

void dice::ref2::fx::CloudLayer::setSrcBlend(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = checkBlendMode();
  *(undefined4 *)(param_1 + 100) = uVar1;
  return;
}


