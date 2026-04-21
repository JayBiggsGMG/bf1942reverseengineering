/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::setShadowColor
 * Entry: 0035eae4
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::setShadowColor(dice::ref2::Vec4 const&) */

void __thiscall dice::ref2::fx::ShadowManager::setShadowColor(ShadowManager *this,Vec4 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xc) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x14) = uVar1;
  return;
}


