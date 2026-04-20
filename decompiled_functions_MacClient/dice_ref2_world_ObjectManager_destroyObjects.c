/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::destroyObjects
 * Entry: 001a4f34
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::destroyObjects() */

void __thiscall dice::ref2::world::ObjectManager::destroyObjects(ObjectManager *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  piVar1 = *(int **)(this + 0xb8);
  if (piVar1[1] != 0) {
    uVar3 = *(int *)(this + 0xd4) + 1;
    iVar2 = (uVar3 & 1 ^ uVar3 >> 0x1f) + ((int)uVar3 >> 0x1f);
    *(int *)(this + 0xd4) = iVar2;
    *(ObjectManager **)(this + 0xb8) = this + iVar2 * 0xc + 0xbc;
    piVar4 = (int *)*piVar1;
    while( true ) {
      if (piVar4 == (int *)(*piVar1 + piVar1[1] * 4)) break;
      if (((((int *)*piVar4)[1] & 0x400U) != 0) &&
         ((**(code **)(*(int *)*piVar4 + 0x14))(), *piVar4 == *(int *)(this + 0x1c))) {
        *(undefined4 *)(this + 0x1c) = 0;
      }
      piVar4 = piVar4 + 1;
    }
    if (piVar1[1] != 0) {
      piVar1[1] = 0;
    }
    if (*(int *)(*(int *)(this + 0xb8) + 4) != 0) {
      (**(code **)(*(int *)this + 0x60))(this);
    }
  }
  return;
}


