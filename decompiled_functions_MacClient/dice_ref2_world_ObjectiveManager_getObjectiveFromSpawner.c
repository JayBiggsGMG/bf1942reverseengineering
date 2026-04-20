/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveManager::getObjectiveFromSpawner
 * Entry: 001502c4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveManager::getObjectiveFromSpawner(dice::ref2::world::ObjectSpawner*)
   const */

int __thiscall
dice::ref2::world::ObjectiveManager::getObjectiveFromSpawner
          (ObjectiveManager *this,ObjectSpawner *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (ObjectSpawner *)0x0) {
    uVar1 = ObjectSpawner::getLastSpawned(param_1);
    if ((int)uVar1 == -1) {
      return 0;
    }
    iVar2 = (**(code **)(*objectManager + 0x20))(objectManager,uVar1);
    if ((iVar2 != 0) &&
       (iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x28))(*(int **)(iVar2 + 0x4c),0x94b5),
       iVar3 != 0)) {
      return iVar2;
    }
  }
  return 0;
}


