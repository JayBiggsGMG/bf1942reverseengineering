// Original: respawn
// Cleaned: respawn
// Address: 0x0863E130


/* dice::bf::ai::SAI::BotInfo::respawn(dice::bf::ai::AIStrategicObject*, dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::respawn(BotInfo *this,AIStrategicObject *param_1,SAI *param_2)

{
  undefined4 uVar1;
  SAI *pSVar2;
  undefined4 *puVar3;
  undefined4 local_168;
  undefined1 local_164 [8];
  int local_15c [83];
  
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(this + 4) = 0xffffffff;
  uVar1 = *(undefined4 *)(param_2 + 0x1dc);
  uVar1 = (**(code **)(**(int **)this + 0xe0))(*(int **)this,uVar1,uVar1,uVar1);
  AIStrategicObject::setAsPresentUnit((int)local_164,(int)param_1);
  pSVar2 = param_2 + 0xdc;
  local_168 = (**(code **)(**(int **)this + 0xe0))(*(int **)this,param_1,uVar1);
  puVar3 = &local_168;
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_15c);
  (**(code **)(**(int **)this + 0xe0))(*(int **)this,pSVar2,puVar3);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
            (local_15c);
  return;
}

