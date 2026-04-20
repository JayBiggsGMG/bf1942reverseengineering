/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::rend::ITexture2D>::~SmartPtr
 * Entry: 00835258
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::rend::ITexture2D>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::rend::ITexture2D>::~SmartPtr
          (SmartPtr<dice::ref2::rend::ITexture2D> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


