// Original: occupy
// Cleaned: occupy
// Address: 0x0863E1F0


/* dice::bf::ai::SAI::BotInfo::occupy(dice::bf::ai::AIStrategicObject*,
   dice::bf::ai::AIStrategicObject*, dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::occupy
          (BotInfo *this,AIStrategicObject *param_1,AIStrategicObject *param_2,SAI *param_3)

{
  int local_30;
  int local_2c [7];
  
  AIStrategicObject::getPresentUnits(param_1,*(int *)(param_3 + 0x1dc));
  (**(code **)(**(int **)this + 0xe0))(*(int **)this);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_2c);
  local_30 = local_2c[0];
  occupy(this,(_Rb_tree_iterator *)&local_30,param_1,param_2,param_3);
  return;
}

