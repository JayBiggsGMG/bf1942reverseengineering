/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::release
 * Entry: 00867f60
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::release() */

longlong __thiscall
dice::ref2::geom::GeometryTemplateManager::release(GeometryTemplateManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (GeometryTemplateManager *)0x0)) {
    (**(code **)(*(int *)this + 0x38))();
  }
  return lVar1;
}


