/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::CloudLayer::checkBlendMode
 * Entry: 003588f4
 * Naming: semantic
 */


/* dice::ref2::fx::CloudLayer::checkBlendMode(dice::ref2::rend::BlendMode) */

undefined8 __thiscall
dice::ref2::fx::CloudLayer::checkBlendMode(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  undefined8 uVar2;
  
  if (((int)param_2 < 0xc) && (0 < (int)param_2)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  uVar2 = 1;
  if (bVar1) {
    uVar2 = param_2;
  }
  return uVar2;
}


