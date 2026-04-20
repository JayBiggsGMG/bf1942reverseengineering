/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::getApplyCount
 * Entry: 0035ec24
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::getApplyCount() */

undefined4 __thiscall dice::ref2::fx::ShadowManager::getApplyCount(ShadowManager *this)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0x3c);
  *(undefined4 *)(this + 0x3c) = 0;
  return uVar1;
}


