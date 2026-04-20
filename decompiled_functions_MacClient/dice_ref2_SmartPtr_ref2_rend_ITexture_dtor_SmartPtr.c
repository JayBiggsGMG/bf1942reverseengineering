/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::rend::ITexture>::~SmartPtr
 * Entry: 0081225c
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::rend::ITexture>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::rend::ITexture>::~SmartPtr
          (SmartPtr<dice::ref2::rend::ITexture> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


