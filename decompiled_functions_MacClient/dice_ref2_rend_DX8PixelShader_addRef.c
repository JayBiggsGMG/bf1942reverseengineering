/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8PixelShader::addRef
 * Entry: 0084317c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8PixelShader::addRef() */

longlong __thiscall dice::ref2::rend::DX8PixelShader::addRef(DX8PixelShader *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


