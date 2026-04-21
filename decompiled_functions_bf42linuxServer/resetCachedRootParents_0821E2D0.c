// Original: resetCachedRootParents
// Cleaned: resetCachedRootParents
// Address: 0x0821E2D0


/* dice::ref2::world::LodObject::resetCachedRootParents() */

void __thiscall dice::ref2::world::LodObject::resetCachedRootParents(LodObject *this)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)(this + 0x58);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x94))(piVar1);
  }
  if (*(int *)(this + 0xd8) != 0) {
    puVar2 = *(undefined4 **)(this + 0x10c);
    *(undefined4 *)(this + 0xd8) = 0;
    if (puVar2 != *(undefined4 **)(this + 0x110)) {
      do {
        (**(code **)(*(int *)*puVar2 + 0x94))((int *)*puVar2);
        puVar2 = puVar2 + 1;
      } while (puVar2 != *(undefined4 **)(this + 0x110));
    }
  }
  return;
}

