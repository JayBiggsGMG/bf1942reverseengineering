/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::rend::IIndexBlock>::~SmartPtr
 * Entry: 0083b2a0
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::rend::IIndexBlock>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::rend::IIndexBlock>::~SmartPtr
          (SmartPtr<dice::ref2::rend::IIndexBlock> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


