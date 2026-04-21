/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>::~SmartPtr
 * Entry: 0083f2f8
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>::~SmartPtr
          (SmartPtr<dice::ref2::rend::IShaderHandler> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


