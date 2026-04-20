// Original: resetCachedRootParents
// Cleaned: resetCachedRootParents
// Address: 0x0816D230


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::resetCachedRootParents()
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::resetCachedRootParents
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this)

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

