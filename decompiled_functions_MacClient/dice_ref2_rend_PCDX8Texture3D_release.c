/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::release
 * Entry: 00841898
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::release() */

longlong __thiscall dice::ref2::rend::PCDX8Texture3D::release(PCDX8Texture3D *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x18) - 1;
  *(int *)(this + 0x18) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PCDX8Texture3D *)0x0)) {
    ~PCDX8Texture3D(this);
    operator_delete(this);
  }
  return lVar1;
}


