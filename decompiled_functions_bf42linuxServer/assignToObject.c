// Original: assignToObject
// Cleaned: assignToObject
// Address: 0x0863E680


/* dice::bf::ai::SAI::BotInfo::assignToObject(dice::bf::ai::AIStrategicObject*, bool,
   dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::assignToObject
          (BotInfo *this,AIStrategicObject *param_1,bool param_2,SAI *param_3)

{
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  int local_160;
  int local_15c [83];
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_01 = (AIStrategicObject *)
            AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(this + 0xc));
  AIStrategicObject::getAvailableBots(this_01,param_2,*(int *)(param_3 + 0x1dc));
  (**(code **)(**(int **)this + 0xe0))(*(int **)this);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_15c);
  local_160 = local_15c[0];
  assignToObject(this,(_Rb_tree_iterator *)&local_160,param_1,param_2,param_3);
  return;
}

