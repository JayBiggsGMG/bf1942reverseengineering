/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::release
 * Entry: 0083e798
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::release() */

longlong __thiscall dice::ref2::rend::ShaderManager::release(ShaderManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ShaderManager *)0x0)) {
    ~ShaderManager(this);
    operator_delete(this);
  }
  return lVar1;
}


