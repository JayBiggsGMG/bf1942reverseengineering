/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::MyReplaceShaderContext::release
 * Entry: 00875f0c
 * Naming: semantic
 */


/* dice::ref2::geom::MyReplaceShaderContext::release() */

longlong __thiscall dice::ref2::geom::MyReplaceShaderContext::release(MyReplaceShaderContext *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (MyReplaceShaderContext *)0x0)) {
    *(undefined ***)this = &PTR_addRef_0096dfcc;
    *(undefined ***)(this + 8) = &PTR_addRef_0096e024;
    if (*(int **)(this + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    operator_delete(this);
  }
  return lVar1;
}


