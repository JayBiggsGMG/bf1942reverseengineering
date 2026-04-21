/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::addRef
 * Entry: 0082b5b8
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::addRef() */

longlong __thiscall dice::ref2::world::ObjectTemplateManager::addRef(ObjectTemplateManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


