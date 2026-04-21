/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveManager::getObjectiveSpawnerFromName
 * Entry: 00150374
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveManager::getObjectiveSpawnerFromName(std::string const&) const */

int dice::ref2::world::ObjectiveManager::getObjectiveSpawnerFromName(string *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*objectManager + 0x10))();
  if ((iVar1 == 0) ||
     (iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(*(int **)(iVar1 + 0x4c),0x94a1),
     iVar2 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}


