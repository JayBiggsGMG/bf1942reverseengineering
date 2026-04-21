/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartPtr<dice::ref2::geom::TreeMesh>::~SmartPtr
 * Entry: 00875a98
 * Naming: semantic
 */


/* dice::ref2::SmartPtr<dice::ref2::geom::TreeMesh>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::geom::TreeMesh>::~SmartPtr
          (SmartPtr<dice::ref2::geom::TreeMesh> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


