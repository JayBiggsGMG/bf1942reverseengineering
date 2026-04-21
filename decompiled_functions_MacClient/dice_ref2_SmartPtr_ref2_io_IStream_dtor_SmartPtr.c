/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::io::IStream>::~SmartPtr
 * Entry: 0083d0cc
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::io::IStream>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::io::IStream>::~SmartPtr(SmartPtr<dice::ref2::io::IStream> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


