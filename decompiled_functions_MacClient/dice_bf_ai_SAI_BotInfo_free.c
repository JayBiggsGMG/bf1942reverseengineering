/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::free
 * Entry: 00628e84
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::free(__bool8, dice::bf::ai::SAI*) */

void __thiscall dice::bf::ai::SAI::BotInfo::free(BotInfo *this,char param_2,int param_3)

{
  int iVar1;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  char cVar2;
  int local_28 [2];
  int aiStack_20 [8];
  
  iVar1 = (**(code **)(**(int **)this + 0xe0))();
  *(undefined4 *)(this + 4) = 0xffffffff;
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_01 = (AIStrategicObject *)
            AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(this + 0xc));
  if (param_2 != '\0') {
    cVar2 = AIStrategicObject::unregisterAvailableAttacker(this_01,iVar1,*(int *)(param_3 + 0x1fc));
    if (cVar2 == '\0') {
      AIStrategicObject::unregisterAvailableDefender(this_01,iVar1,*(int *)(param_3 + 0x1fc));
    }
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(local_28);
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase
              ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(param_3 + 0xe4),
               local_28[0]);
  }
  (**(code **)(**(int **)this + 0xe0))();
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(aiStack_20);
  return;
}


