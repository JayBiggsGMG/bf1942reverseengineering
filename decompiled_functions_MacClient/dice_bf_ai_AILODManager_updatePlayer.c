/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILODManager::updatePlayer
 * Entry: 00736adc
 * Naming: semantic
 */


/* dice::bf::ai::AILODManager::updatePlayer(dice::ref2::world::IPlayer*) */

undefined8 __thiscall dice::bf::ai::AILODManager::updatePlayer(AILODManager *this,IPlayer *param_1)

{
  undefined8 uVar1;
  char cVar2;
  AIPlayer *this_00;
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_80 [2];
  int aiStack_78 [2];
  int aiStack_70 [2];
  PlayerLODStats aPStack_68 [24];
  undefined4 local_50;
  PlayerLODStats aPStack_4c [20];
  undefined4 local_38;
  PlayerLODStats aPStack_34 [52];
  
  if (this[0x28] == (AILODManager)0x0) {
    uVar1 = 1;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
    if (cVar2 == '\0') {
      if (param_1[0x17c] == (IPlayer)0x0) {
        uVar1 = 0;
      }
      else {
        local_8c = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        __ZNKSt14__tree_deleterISt4pairIKiN4dice2bf2ai14PlayerLODStatsEENSt18__map_do_transformIiS5_St4lessIiESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findIiEENSO_18__generic_iteratorILu7__bool80EEERKT_
                  (&local_90,(longlong)(int)this + 4,&local_8c);
        if ((ulonglong)local_90 == ((longlong)(int)this + 8U & 0xffffffff)) {
          this_00 = operator_new(4);
          if (this_00 != (AIPlayer *)0x0) {
            AIPlayer::AIPlayer(this_00,(BFPlayer *)param_1);
          }
          PlayerLODStats::PlayerLODStats(aPStack_68,this_00);
          local_50 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
          PlayerLODStats::PlayerLODStats(aPStack_4c,aPStack_68);
          local_38 = local_50;
          PlayerLODStats::PlayerLODStats(aPStack_34,aPStack_4c);
          std::
          __tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
          ::insert_one((pair *)local_80);
          PlayerLODStats::~PlayerLODStats(aPStack_34);
          PlayerLODStats::~PlayerLODStats(aPStack_4c);
          PlayerLODStats::~PlayerLODStats(aPStack_68);
          PlayerLODStats::update
                    ((PlayerLODStats *)(local_80[0] + 0x10),*(float *)(this + 0x1c),
                     *(float *)(this + 0x24));
          local_88 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
          std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(aiStack_70);
        }
        else {
          PlayerLODStats::update
                    ((PlayerLODStats *)(local_90 + 0x10),*(float *)(this + 0x1c),
                     *(float *)(this + 0x24));
          std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(aiStack_78);
        }
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


