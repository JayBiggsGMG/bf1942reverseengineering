/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracerModule::addRef
 * Entry: 00834b48
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracerModule::addRef() */

longlong __thiscall dice::ref2::tool::RayTracerModule::addRef(RayTracerModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


