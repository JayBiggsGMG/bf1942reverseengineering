/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShader::release
 * Entry: 00875b98
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShader::release() */

longlong __thiscall dice::ref2::geom::PatchShader::release(PatchShader *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PatchShader *)0x0)) {
    *(undefined ***)this = &PTR_addRef_0096e024;
    if (*(int **)(this + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xc) + 4))();
    }
    operator_delete(this);
  }
  return lVar1;
}


