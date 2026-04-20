// Original: getObjectiveSpawnerFromName
// Cleaned: getObjectiveSpawnerFromName
// Address: 0x08318DC0


/* dice::ref2::world::ObjectiveManager::getObjectiveSpawnerFromName(std::string const&) const */

int __thiscall
dice::ref2::world::ObjectiveManager::getObjectiveSpawnerFromName
          (ObjectiveManager *this,string *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = (**(code **)(*objectManager + 0x10))(objectManager,param_1);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if ((iVar1 != 0) &&
     (iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))
                        (*(int **)(iVar1 + 0x4c),CID_ObjectSpawnerTemplate,uVar3,uVar3), iVar2 != 0)
     ) {
    return iVar1;
  }
  return 0;
}

