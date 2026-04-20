/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShader::addRef
 * Entry: 00872f74
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShader::addRef() */

longlong __thiscall dice::ref2::geom::StandardMeshShader::addRef(StandardMeshShader *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


