/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::resetCachedRootParents
 * Entry: 0082df14
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::resetCachedRootParents()
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::resetCachedRootParents
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  if (*(int **)(this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54) + 0x8c))();
  }
  if (*(int *)(this + 0xdc) != 0) {
    *(undefined4 *)(this + 0xdc) = 0;
    if (*(int **)(this + 0xe0) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xe0) + 0x8c))();
    }
  }
  return;
}


