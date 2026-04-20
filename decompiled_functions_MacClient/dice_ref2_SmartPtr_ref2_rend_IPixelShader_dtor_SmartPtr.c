/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::rend::IPixelShader>::~SmartPtr
 * Entry: 0086f78c
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::rend::IPixelShader>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::rend::IPixelShader>::~SmartPtr
          (SmartPtr<dice::ref2::rend::IPixelShader> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


