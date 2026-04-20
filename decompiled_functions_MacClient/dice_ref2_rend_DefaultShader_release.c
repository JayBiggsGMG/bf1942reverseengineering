/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DefaultShader::release
 * Entry: 0083e434
 * Naming: semantic
 */


/* dice::ref2::rend::DefaultShader::release() */

longlong __thiscall dice::ref2::rend::DefaultShader::release(DefaultShader *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DefaultShader *)0x0)) {
    ~DefaultShader(this);
    operator_delete(this);
  }
  return lVar1;
}


