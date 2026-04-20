/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::Param::~Param
 * Entry: 0083f398
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::Param::~Param() */

void __thiscall dice::ref2::rend::ShaderManager::Param::~Param(Param *this)

{
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


