/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::io::INonlinearStream>::~SmartPtr
 * Entry: 0082c8ac
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::io::INonlinearStream>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::io::INonlinearStream>::~SmartPtr
          (SmartPtr<dice::ref2::io::INonlinearStream> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


