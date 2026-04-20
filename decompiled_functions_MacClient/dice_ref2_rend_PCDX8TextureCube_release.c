/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::release
 * Entry: 00841ad4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::release() */

longlong __thiscall dice::ref2::rend::PCDX8TextureCube::release(PCDX8TextureCube *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x18) - 1;
  *(int *)(this + 0x18) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PCDX8TextureCube *)0x0)) {
    ~PCDX8TextureCube(this);
    operator_delete(this);
  }
  return lVar1;
}


