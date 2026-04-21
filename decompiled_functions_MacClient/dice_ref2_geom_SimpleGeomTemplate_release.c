/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeomTemplate::release
 * Entry: 00869414
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeomTemplate::release() */

longlong __thiscall dice::ref2::geom::SimpleGeomTemplate::release(SimpleGeomTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (SimpleGeomTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x44))();
  }
  return lVar1;
}


