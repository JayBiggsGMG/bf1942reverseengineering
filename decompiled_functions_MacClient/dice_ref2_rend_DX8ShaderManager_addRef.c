/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::addRef
 * Entry: 008432fc
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::addRef() */

longlong __thiscall dice::ref2::rend::DX8ShaderManager::addRef(DX8ShaderManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


