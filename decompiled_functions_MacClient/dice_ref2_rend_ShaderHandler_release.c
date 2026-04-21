/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderHandler::release
 * Entry: 0083e640
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderHandler::release() */

longlong __thiscall dice::ref2::rend::ShaderHandler::release(ShaderHandler *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ShaderHandler *)0x0)) {
    ~ShaderHandler(this);
    operator_delete(this);
  }
  return lVar1;
}


