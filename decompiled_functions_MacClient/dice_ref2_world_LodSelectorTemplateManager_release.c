/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodSelectorTemplateManager::release
 * Entry: 0080ea64
 * Naming: semantic
 */


/* dice::ref2::world::LodSelectorTemplateManager::release() */

longlong __thiscall
dice::ref2::world::LodSelectorTemplateManager::release(LodSelectorTemplateManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (LodSelectorTemplateManager *)0x0)) {
    (**(code **)(*(int *)this + 0x28))();
  }
  return lVar1;
}


