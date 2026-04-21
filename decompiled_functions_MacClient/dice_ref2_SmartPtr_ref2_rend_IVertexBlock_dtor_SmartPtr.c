/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::rend::IVertexBlock>::~SmartPtr
 * Entry: 0083b2f8
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::rend::IVertexBlock>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::rend::IVertexBlock>::~SmartPtr
          (SmartPtr<dice::ref2::rend::IVertexBlock> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


