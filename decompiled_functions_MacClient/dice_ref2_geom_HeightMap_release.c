/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::release
 * Entry: 00868bc4
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::release() */

longlong __thiscall dice::ref2::geom::HeightMap::release(HeightMap *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (HeightMap *)0x0)) {
    (**(code **)(*(int *)this + 0x28))();
  }
  return lVar1;
}


