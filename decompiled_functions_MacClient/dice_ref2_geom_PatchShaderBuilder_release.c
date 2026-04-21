/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::release
 * Entry: 008567e0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::release() */

longlong __thiscall dice::ref2::geom::PatchShaderBuilder::release(PatchShaderBuilder *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PatchShaderBuilder *)0x0)) {
    ~PatchShaderBuilder(this);
    operator_delete(this);
  }
  return lVar1;
}


