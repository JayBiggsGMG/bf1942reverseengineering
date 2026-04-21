/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8PixelShader::release
 * Entry: 00843190
 * Naming: semantic
 */


/* dice::ref2::rend::DX8PixelShader::release() */

longlong __thiscall dice::ref2::rend::DX8PixelShader::release(DX8PixelShader *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DX8PixelShader *)0x0)) {
    ~DX8PixelShader(this);
    operator_delete(this);
  }
  return lVar1;
}


