/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodSelectorTemplateManager::queryInterface
 * Entry: 0080e9f0
 * Naming: semantic
 */


/* dice::ref2::world::LodSelectorTemplateManager::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::LodSelectorTemplateManager::queryInterface
          (LodSelectorTemplateManager *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0xc4e4)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (LodSelectorTemplateManager *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


