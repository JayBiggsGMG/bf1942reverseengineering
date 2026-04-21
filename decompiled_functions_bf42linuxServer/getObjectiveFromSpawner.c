// Original: getObjectiveFromSpawner
// Cleaned: getObjectiveFromSpawner
// Address: 0x08318D50


/* dice::ref2::world::ObjectiveManager::getObjectiveFromSpawner(dice::ref2::world::ObjectSpawner*)
   const */

int __thiscall
dice::ref2::world::ObjectiveManager::getObjectiveFromSpawner
          (ObjectiveManager *this,ObjectSpawner *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_1 != (ObjectSpawner *)0x0) {
    iVar1 = ObjectSpawner::getLastSpawned(param_1);
    if (iVar1 == -1) {
      return 0;
    }
    uVar4 = (**(code **)(*objectManager + 0x20))(objectManager,iVar1);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar1 = (int)uVar4;
    if ((iVar1 != 0) &&
       (iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))
                          (*(int **)(iVar1 + 0x4c),CID_ObjectiveTemplate,uVar3,uVar3), iVar2 != 0))
    {
      return iVar1;
    }
  }
  return 0;
}

