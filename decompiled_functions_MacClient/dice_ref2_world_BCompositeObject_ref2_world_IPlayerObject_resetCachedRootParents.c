/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::resetCachedRootParents
 * Entry: 007fc058
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::resetCachedRootParents()
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::resetCachedRootParents
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this)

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


