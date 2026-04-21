/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::addRef
 * Entry: 00872e58
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::addRef() */

longlong __thiscall
dice::ref2::geom::StandardMeshShaderBuilder::addRef(StandardMeshShaderBuilder *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


