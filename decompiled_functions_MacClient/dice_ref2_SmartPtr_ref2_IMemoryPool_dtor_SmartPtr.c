/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::IMemoryPool>::~SmartPtr
 * Entry: 0082c3e4
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::IMemoryPool>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::IMemoryPool>::~SmartPtr(SmartPtr<dice::ref2::IMemoryPool> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


