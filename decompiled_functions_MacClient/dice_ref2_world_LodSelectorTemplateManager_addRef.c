/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodSelectorTemplateManager::addRef
 * Entry: 0080eab4
 * Naming: semantic
 */


/* dice::ref2::world::LodSelectorTemplateManager::addRef() */

longlong __thiscall
dice::ref2::world::LodSelectorTemplateManager::addRef(LodSelectorTemplateManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


