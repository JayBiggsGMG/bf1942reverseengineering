/*
 * Program: Battlefield 1942
 * Function: std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::ISubShaderBuilder>>::~pair
 * Entry: 0083f554
 * Naming: semantic
 */


/* std::pair<std::string const, dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::ISubShaderBuilder>
   >::~pair() */

void __thiscall
std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::ISubShaderBuilder>>::
~pair(pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::ISubShaderBuilder>>
      *this)

{
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  string::~string((string *)this);
  return;
}


