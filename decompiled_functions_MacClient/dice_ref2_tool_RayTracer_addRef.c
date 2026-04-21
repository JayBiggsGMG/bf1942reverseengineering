/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::addRef
 * Entry: 0083563c
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::addRef() */

longlong __thiscall dice::ref2::tool::RayTracer::addRef(RayTracer *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x3c);
  *(int *)(this + 0x3c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


