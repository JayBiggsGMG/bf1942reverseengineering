/*
 * Program: Battlefield 1942
 * Function: std::pair<std::string,dice::ref2::rend::ShaderManager::Param>::~pair
 * Entry: 0083f330
 * Naming: semantic
 */


/* std::pair<std::string, dice::ref2::rend::ShaderManager::Param>::~pair() */

void __thiscall
std::pair<std::string,dice::ref2::rend::ShaderManager::Param>::~pair
          (pair<std::string,dice::ref2::rend::ShaderManager::Param> *this)

{
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  string::~string((string *)this);
  return;
}


