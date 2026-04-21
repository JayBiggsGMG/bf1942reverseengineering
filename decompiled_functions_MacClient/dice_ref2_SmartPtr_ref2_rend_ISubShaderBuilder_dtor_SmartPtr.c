/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::rend::ISubShaderBuilder>::~SmartPtr
 * Entry: 0083f5a0
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::rend::ISubShaderBuilder>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::rend::ISubShaderBuilder>::~SmartPtr
          (SmartPtr<dice::ref2::rend::ISubShaderBuilder> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


