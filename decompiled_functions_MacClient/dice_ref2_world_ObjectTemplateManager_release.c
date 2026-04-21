/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::release
 * Entry: 0082afdc
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::release() */

longlong __thiscall dice::ref2::world::ObjectTemplateManager::release(ObjectTemplateManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ObjectTemplateManager *)0x0)) {
    (**(code **)(*(int *)this + 0x6c))();
  }
  return lVar1;
}


