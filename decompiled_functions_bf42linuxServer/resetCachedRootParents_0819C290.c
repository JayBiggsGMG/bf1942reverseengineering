// Original: resetCachedRootParents
// Cleaned: resetCachedRootParents
// Address: 0x0819C290


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::resetCachedRootParents()
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::resetCachedRootParents
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x54);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x94))(piVar1);
  }
  if (*(int *)(this + 0xd4) != 0) {
    piVar1 = *(int **)(this + 0xd8);
    *(undefined4 *)(this + 0xd4) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x94))(piVar1);
    }
  }
  return;
}

