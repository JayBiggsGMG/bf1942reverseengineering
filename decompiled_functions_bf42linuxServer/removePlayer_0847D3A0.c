// Original: removePlayer
// Cleaned: removePlayer
// Address: 0x0847D3A0


/* dice::bf::ai::AILODManager::removePlayer(dice::ref2::world::IPlayer*) */

void __thiscall dice::bf::ai::AILODManager::removePlayer(AILODManager *this,IPlayer *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  
  if (param_1 != (IPlayer *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    if (*(int *)(this + 0x2c) == iVar1) {
      *(undefined4 *)(this + 0x2c) = 0xffffffff;
    }
    local_14 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    puVar2 = &local_14;
    std::
    _Rb_tree<int,std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::_Select1st<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
    ::erase((int *)(this + 4));
    (**(code **)(*(int *)param_1 + 0x48))(param_1,puVar2);
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::erase
              ((int *)(this + 0x10));
  }
  return;
}

