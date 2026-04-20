/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::addRef
 * Entry: 00858738
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::addRef() */

longlong __thiscall dice::ref2::geom::PatchShaderBuilder::addRef(PatchShaderBuilder *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


