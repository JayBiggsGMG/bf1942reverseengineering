/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::rend::IShader>::~SmartPtr
 * Entry: 0083eb4c
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::rend::IShader>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::rend::IShader>::~SmartPtr
          (SmartPtr<dice::ref2::rend::IShader> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


