/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture3D::release
 * Entry: 0083c154
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture3D::release() */

longlong __thiscall dice::ref2::rend::MemTexture3D::release(MemTexture3D *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (MemTexture3D *)0x0)) {
    ~MemTexture3D(this);
    operator_delete(this);
  }
  return lVar1;
}


