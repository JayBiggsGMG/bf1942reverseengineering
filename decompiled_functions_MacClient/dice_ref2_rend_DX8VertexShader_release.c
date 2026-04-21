/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8VertexShader::release
 * Entry: 00844370
 * Naming: semantic
 */


/* dice::ref2::rend::DX8VertexShader::release() */

longlong __thiscall dice::ref2::rend::DX8VertexShader::release(DX8VertexShader *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DX8VertexShader *)0x0)) {
    ~DX8VertexShader(this);
    operator_delete(this);
  }
  return lVar1;
}


