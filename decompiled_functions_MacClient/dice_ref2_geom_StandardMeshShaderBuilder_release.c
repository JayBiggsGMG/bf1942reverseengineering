/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::release
 * Entry: 00868f70
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::release() */

longlong __thiscall
dice::ref2::geom::StandardMeshShaderBuilder::release(StandardMeshShaderBuilder *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (StandardMeshShaderBuilder *)0x0)) {
    ~StandardMeshShaderBuilder(this);
    operator_delete(this);
  }
  return lVar1;
}


