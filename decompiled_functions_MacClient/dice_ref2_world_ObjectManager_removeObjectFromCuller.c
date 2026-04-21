/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::removeObjectFromCuller
 * Entry: 001a301c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::removeObjectFromCuller(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::removeObjectFromCuller(ObjectManager *this,IObject *param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    if ((uVar1 & 0x200) == 0) {
      if ((uVar1 & 0x8000000) == 0) {
        (**(code **)(**(int **)(this + 0x14) + 0x18))();
      }
      else {
        (**(code **)(**(int **)(this + 0x18) + 0x18))();
        (**(code **)(*(int *)param_1 + 0x24))(param_1,0,0x8000000);
      }
    }
    else if ((uVar1 & 0x8000000) == 0) {
      (**(code **)(**(int **)(this + 0x10) + 0x18))();
    }
    else {
      (**(code **)(**(int **)(this + 8) + 0x18))();
      (**(code **)(*(int *)param_1 + 0x24))(param_1,0,0x8000000);
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  return;
}


