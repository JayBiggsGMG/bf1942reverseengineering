/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::rend::IVertexShader>::~SmartPtr
 * Entry: 008122b4
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::rend::IVertexShader>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::rend::IVertexShader>::~SmartPtr
          (SmartPtr<dice::ref2::rend::IVertexShader> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


