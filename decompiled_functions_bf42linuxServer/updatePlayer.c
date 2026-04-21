// Original: updatePlayer
// Cleaned: updatePlayer
// Address: 0x0847CC70


/* dice::bf::ai::AILODManager::updatePlayer(dice::ref2::world::IPlayer*) */

undefined4 __thiscall dice::bf::ai::AILODManager::updatePlayer(AILODManager *this,IPlayer *param_1)

{
  PlayerLODStats *this_00;
  int iVar1;
  char cVar2;
  AIPlayer *this_01;
  undefined4 uVar3;
  IPlayer *pIVar4;
  undefined4 *puVar5;
  undefined4 local_1a0;
  undefined4 local_19c;
  PlayerLODStats local_198 [28];
  int local_17c [4];
  int local_16c [16];
  undefined4 local_12c;
  PlayerLODStats local_128 [28];
  PlayerLODStats local_10c [208];
  int local_3c;
  int local_2c;
  
  if (this[0x28] != (AILODManager)0x0) {
    cVar2 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
    if (cVar2 != '\0') {
      return 0;
    }
    if (param_1[0x164] == (IPlayer)0x0) {
      return 0;
    }
    local_1a0 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    puVar5 = &local_1a0;
    std::
    _Rb_tree<int,std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::_Select1st<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
    ::find(local_17c);
    local_2c = local_17c[0];
    iVar1 = *(int *)(this + 4);
    if (local_17c[0] == iVar1) {
      local_17c[0] = iVar1;
      this_01 = operator_new(4);
      pIVar4 = param_1;
      AIPlayer::AIPlayer(this_01,(BFPlayer *)param_1);
      uVar3 = (**(code **)(*(int *)param_1 + 0x48))(param_1,pIVar4,puVar5);
      PlayerLODStats::PlayerLODStats(local_10c,this_01);
      local_12c = uVar3;
      PlayerLODStats::PlayerLODStats(local_128,local_10c);
      local_19c = local_12c;
      PlayerLODStats::PlayerLODStats(local_198,local_128);
      std::
      _Rb_tree<int,std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::_Select1st<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
      ::insert_unique((pair *)local_16c);
      local_3c = local_16c[0];
      PlayerLODStats::~PlayerLODStats(local_198);
      PlayerLODStats::~PlayerLODStats(local_128);
      PlayerLODStats::~PlayerLODStats(local_10c);
      PlayerLODStats::update
                ((PlayerLODStats *)(local_3c + 0x14),*(float *)(this + 0x1c),*(float *)(this + 0x24)
                );
      (**(code **)(*(int *)param_1 + 0x48))(param_1);
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
                (local_16c);
    }
    else {
      this_00 = (PlayerLODStats *)(local_17c[0] + 0x14);
      local_17c[0] = iVar1;
      PlayerLODStats::update(this_00,*(float *)(this + 0x1c),*(float *)(this + 0x24));
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
                (local_16c);
    }
  }
  return 1;
}

