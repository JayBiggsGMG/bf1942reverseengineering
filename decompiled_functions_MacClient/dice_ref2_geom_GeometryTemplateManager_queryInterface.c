/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::queryInterface
 * Entry: 00867eec
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::geom::GeometryTemplateManager::queryInterface
          (GeometryTemplateManager *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x95ad62fc)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (GeometryTemplateManager *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


