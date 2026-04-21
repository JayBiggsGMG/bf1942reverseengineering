/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8VertexShader::addRef
 * Entry: 008432e8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8VertexShader::addRef() */

longlong __thiscall dice::ref2::rend::DX8VertexShader::addRef(DX8VertexShader *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


