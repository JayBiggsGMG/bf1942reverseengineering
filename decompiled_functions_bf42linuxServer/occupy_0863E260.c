// Original: occupy
// Cleaned: occupy
// Address: 0x0863E260


/* dice::bf::ai::SAI::BotInfo::occupy(std::_Rb_tree_iterator<int, int const&, int const*>&,
   dice::bf::ai::AIStrategicObject*, dice::bf::ai::AIStrategicObject*, dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::occupy
          (BotInfo *this,_Rb_tree_iterator *param_1,AIStrategicObject *param_2,
          AIStrategicObject *param_3,SAI *param_4)

{
  char cVar1;
  int iVar2;
  undefined1 local_164 [8];
  int local_15c [83];
  
  iVar2 = (**(code **)(**(int **)this + 0xe0))(*(int **)this);
  AIStrategicObject::setAsPresentUnit((int)local_164,(int)param_3);
  cVar1 = AIStrategicObject::unregisterAvailableAttacker(param_2,iVar2,*(int *)(param_4 + 0x1dc));
  if (cVar1 == '\0') {
    cVar1 = AIStrategicObject::unregisterAvailableDefender(param_2,iVar2,*(int *)(param_4 + 0x1dc));
    if (cVar1 == '\0') goto LAB_0863e2f1;
    AIStrategicObject::registerAvailableDefender((int)param_3,iVar2);
  }
  else {
    AIStrategicObject::registerAvailableAttacker((int)param_3,iVar2);
  }
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_15c);
LAB_0863e2f1:
  AIStrategicObject::removeAsPresentUnit(param_2,param_1,*(int *)(param_4 + 0x1dc));
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_3 + 0xec);
  return;
}

