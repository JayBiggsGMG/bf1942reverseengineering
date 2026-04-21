// Original: preCacheObjects
// Cleaned: preCacheObjects
// Address: 0x081DD5C0


/* dice::ref2::world::ObjectTemplateManager::preCacheObjects() const */

void __thiscall
dice::ref2::world::ObjectTemplateManager::preCacheObjects(ObjectTemplateManager *this)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)**(int **)(this + 0x24);
  if (piVar2 != *(int **)(this + 0x24)) {
    do {
      piVar1 = (int *)piVar2[2];
      uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1);
      if (((uVar3 & 0x40) != 0) &&
         (uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1), (uVar3 & 0x20) == 0)) {
        (**(code **)(*piVar1 + 0x38))(piVar1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(this + 0x24));
  }
  return;
}

