/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTextureHandler::release
 * Entry: 0083bc38
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTextureHandler::release() */

longlong __thiscall dice::ref2::rend::BinkTextureHandler::release(BinkTextureHandler *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BinkTextureHandler *)0x0)) {
    ~BinkTextureHandler(this);
    operator_delete(this);
  }
  return lVar1;
}


