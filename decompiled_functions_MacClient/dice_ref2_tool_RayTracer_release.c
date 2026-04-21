/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::release
 * Entry: 00834ac0
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::release() */

longlong __thiscall dice::ref2::tool::RayTracer::release(RayTracer *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x3c) - 1;
  *(int *)(this + 0x3c) = (int)lVar1;
  if ((lVar1 == 0) && (this != (RayTracer *)0x0)) {
    (**(code **)(*(int *)this + 0x10))();
  }
  return lVar1;
}


