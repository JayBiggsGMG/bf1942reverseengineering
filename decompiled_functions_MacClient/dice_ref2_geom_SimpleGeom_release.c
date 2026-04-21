/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::release
 * Entry: 008695bc
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::release() */

longlong __thiscall dice::ref2::geom::SimpleGeom::release(SimpleGeom *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xc) - 1;
  *(int *)(this + 0xc) = (int)lVar1;
  if ((lVar1 == 0) && (this != (SimpleGeom *)0x0)) {
    (**(code **)(*(int *)this + 0x58))();
  }
  return lVar1;
}


