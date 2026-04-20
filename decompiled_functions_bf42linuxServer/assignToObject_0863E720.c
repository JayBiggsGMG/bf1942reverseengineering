// Original: assignToObject
// Cleaned: assignToObject
// Address: 0x0863E720


/* dice::bf::ai::SAI::BotInfo::assignToObject(std::_Rb_tree_iterator<int, int const&, int const*>&,
   dice::bf::ai::AIStrategicObject*, bool, dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::assignToObject
          (BotInfo *this,_Rb_tree_iterator *param_1,AIStrategicObject *param_2,bool param_3,
          SAI *param_4)

{
  AIStrategicObjectManager *this_00;
  longdouble lVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_15c [83];
  
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_2 + 0xec);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 0xec);
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  *(float *)(this + 0x14) = (float)lVar1;
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  uVar2 = AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(this + 0xc));
  uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if (param_3) {
    iVar4 = *(int *)(param_4 + 0x1dc);
    AIStrategicObject::unregisterAvailableAttacker((AIStrategicObject *)uVar2,param_1,iVar4);
  }
  else {
    iVar4 = *(int *)(param_4 + 0x1dc);
    AIStrategicObject::unregisterAvailableDefender((AIStrategicObject *)uVar2,param_1,iVar4);
  }
  iVar3 = *(int *)(param_4 + 0x1dc);
  AIStrategicObject::getAssignedUnits(param_2,iVar3);
  (**(code **)(**(int **)this + 0xe0))(*(int **)this,iVar3,iVar4,uVar5);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
            (local_15c);
  return;
}

