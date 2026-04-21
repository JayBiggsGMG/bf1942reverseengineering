/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::release
 * Entry: 00841cb8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::release() */

longlong __thiscall dice::ref2::rend::PCDX8TextureDepth2D::release(PCDX8TextureDepth2D *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x14) - 1;
  *(int *)(this + 0x14) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PCDX8TextureDepth2D *)0x0)) {
    ~PCDX8TextureDepth2D(this);
    operator_delete(this);
  }
  return lVar1;
}


