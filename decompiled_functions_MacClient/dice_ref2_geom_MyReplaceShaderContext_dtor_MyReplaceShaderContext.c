/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::MyReplaceShaderContext::~MyReplaceShaderContext
 * Entry: 00875ad0
 * Naming: semantic
 */


/* dice::ref2::geom::MyReplaceShaderContext::~MyReplaceShaderContext() */

void __thiscall
dice::ref2::geom::MyReplaceShaderContext::~MyReplaceShaderContext(MyReplaceShaderContext *this)

{
  *(undefined ***)this = &PTR_addRef_0096dfcc;
  *(undefined ***)(this + 8) = &PTR_addRef_0096e024;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  return;
}


