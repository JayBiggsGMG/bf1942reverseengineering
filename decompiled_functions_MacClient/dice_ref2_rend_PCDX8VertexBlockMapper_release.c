/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::release
 * Entry: 00842190
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::release() */

longlong __thiscall dice::ref2::rend::PCDX8VertexBlockMapper::release(PCDX8VertexBlockMapper *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PCDX8VertexBlockMapper *)0x0)) {
    ~PCDX8VertexBlockMapper(this);
    operator_delete(this);
  }
  return lVar1;
}


