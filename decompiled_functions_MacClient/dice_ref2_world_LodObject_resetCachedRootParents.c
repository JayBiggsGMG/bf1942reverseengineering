/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::resetCachedRootParents
 * Entry: 0007dfcc
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::resetCachedRootParents() */

void __thiscall dice::ref2::world::LodObject::resetCachedRootParents(LodObject *this)

{
  undefined4 *puVar1;
  
  if (*(int **)(this + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x58) + 0x8c))();
  }
  if (*(int *)(this + 0xe0) != 0) {
    *(undefined4 *)(this + 0xe0) = 0;
    for (puVar1 = *(undefined4 **)(this + 0x114);
        puVar1 != (undefined4 *)(*(int *)(this + 0x114) + *(int *)(this + 0x118) * 4);
        puVar1 = puVar1 + 1) {
      (**(code **)(*(int *)*puVar1 + 0x8c))();
    }
  }
  return;
}


