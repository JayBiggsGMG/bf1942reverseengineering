/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DefaultShader::~DefaultShader
 * Entry: 0022fdc0
 * Naming: semantic
 */


/* dice::ref2::rend::DefaultShader::~DefaultShader() */

void __thiscall dice::ref2::rend::DefaultShader::~DefaultShader(DefaultShader *this)

{
  *(undefined ***)this = &PTR_addRef_009144c0;
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  return;
}


