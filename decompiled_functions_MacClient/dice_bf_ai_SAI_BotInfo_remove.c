/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::remove
 * Entry: 006289cc
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::remove(dice::bf::ai::SAI*) */

void __thiscall dice::bf::ai::SAI::BotInfo::remove(BotInfo *this,SAI *param_1)

{
  AIStrategicObjectManager *pAVar2;
  int iVar3;
  longlong lVar1;
  longlong lVar4;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  uint local_24;
  uint local_20 [8];
  
  lVar4 = (longlong)(int)param_1;
  (**(code **)(**(int **)this + 0xe0))();
  pAVar2 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar3 = AIStrategicObjectManager::getStrategicObject(pAVar2,*(int *)(this + 0xc));
  pAVar2 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  lVar1 = AIStrategicObjectManager::getStrategicObject(pAVar2,*(int *)(this + 4));
  if (lVar1 == 0) {
    if (iVar3 != 0) {
      std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)&local_24);
      if ((ulonglong)local_24 != (lVar4 + 0xe8U & 0xffffffff)) {
        free(this,1,lVar4);
      }
      AIStrategicObject::removeAsPresentUnit((int)auStack_28,iVar3);
    }
  }
  else {
    removeAssigned(this,lVar1,1,lVar4);
    AIStrategicObject::removeAsPresentUnit((int)auStack_2c,iVar3);
  }
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)local_20);
  if ((ulonglong)local_20[0] != (lVar4 + 0x4cU & 0xffffffff)) {
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase
              ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(lVar4 + 0x48));
  }
  return;
}


