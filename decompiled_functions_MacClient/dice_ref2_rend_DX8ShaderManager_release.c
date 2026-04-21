/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::release
 * Entry: 00840e84
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::release() */

longlong __thiscall dice::ref2::rend::DX8ShaderManager::release(DX8ShaderManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DX8ShaderManager *)0x0)) {
    ~DX8ShaderManager(this);
    operator_delete(this);
  }
  return lVar1;
}


