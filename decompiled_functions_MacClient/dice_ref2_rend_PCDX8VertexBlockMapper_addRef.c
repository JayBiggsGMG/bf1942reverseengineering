/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::addRef
 * Entry: 008421e8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::addRef() */

longlong __thiscall dice::ref2::rend::PCDX8VertexBlockMapper::addRef(PCDX8VertexBlockMapper *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


