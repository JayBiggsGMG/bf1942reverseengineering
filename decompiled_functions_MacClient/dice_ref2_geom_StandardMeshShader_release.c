/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShader::release
 * Entry: 00872f88
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShader::release() */

longlong __thiscall dice::ref2::geom::StandardMeshShader::release(StandardMeshShader *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (StandardMeshShader *)0x0)) {
    ~StandardMeshShader(this);
    operator_delete(this);
  }
  return lVar1;
}


