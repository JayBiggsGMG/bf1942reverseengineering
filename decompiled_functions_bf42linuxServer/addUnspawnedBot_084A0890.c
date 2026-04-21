// Original: addUnspawnedBot
// Cleaned: addUnspawnedBot
// Address: 0x084A0890


/* dice::bf::ai::BotManager::addUnspawnedBot(dice::ref2::world::IPlayer*, int,
   dice::bf::ai::BotMoralAdmin*, float*) */

undefined4 __thiscall
dice::bf::ai::BotManager::addUnspawnedBot
          (BotManager *this,IPlayer *param_1,int param_2,BotMoralAdmin *param_3,float *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  BotOrder BVar4;
  int iVar5;
  UrgencyGenerator **ppUVar6;
  UrgencyMerger *this_00;
  void *pvVar7;
  uint uVar8;
  BotOrder *pBVar9;
  AIPlayer *this_01;
  BotMain *this_02;
  BotMemory *this_03;
  undefined4 uVar10;
  uint uVar11;
  PlanInterpreter *pPVar12;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 *local_50;
  int *local_4c;
  int local_3c [4];
  int local_2c [7];
  
  *(undefined4 *)(this + 0xf0) = 0;
  iVar5 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  ppUVar6 = operator_new__(iVar5 << 2);
  this_00 = operator_new(0x14);
  iVar5 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  uVar11 = 0;
  UrgencyMerger::UrgencyMerger(this_00,iVar5,param_4,ppUVar6);
  iVar5 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  pvVar7 = operator_new__(iVar5 << 2);
  while( true ) {
    uVar8 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
    if (uVar8 <= uVar11) break;
    *(undefined4 *)((int)pvVar7 + uVar11 * 4) = 0x3f800000;
    uVar11 = uVar11 + 1;
  }
  pBVar9 = operator_new(8);
  std::string::string((string *)local_2c,"Idle",(allocator *)local_3c);
  BVar4 = (BotOrder)
          BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,(string *)local_2c);
  pBVar9[4] = BVar4;
  *(void **)pBVar9 = pvVar7;
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  this_01 = operator_new(4);
  AIPlayer::AIPlayer(this_01,(BFPlayer *)param_1);
  this_02 = operator_new(0x224);
  iVar5 = *(int *)(this + 0x24);
  iVar2 = *(int *)(this + 0x20);
  pPVar12 = (PlanInterpreter *)0x0;
  this_03 = operator_new(0x18);
  BotMemory::BotMemory(this_03);
  BotMain::BotMain(this_02,this_01,iVar5 - iVar2 >> 2,param_4,1.0,1.0,0,0.5,pBVar9,param_3,this_03,
                   pPVar12,param_2,(UrgencyGenerator *)this_00,ppUVar6);
  local_58 = *(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2;
  local_3c[0] = *(int *)(this + 0x30);
  local_4c = (int *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                              ((list<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x30),
                               &local_58);
  *local_4c = local_3c[0];
  local_4c[1] = *(int *)(local_3c[0] + 4);
  **(int **)(local_3c[0] + 4) = (int)local_4c;
  *(int **)(local_3c[0] + 4) = local_4c;
  local_50 = operator_new(0x5c);
  *local_50 = this_02;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  *(undefined1 *)(local_50 + 5) = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  local_50[9] = 0;
  local_50[10] = 0;
  local_50[0xb] = 0;
  local_50[0xc] = 0;
  local_50[0xd] = 0;
  local_50[0xe] = 0;
  local_50[0xf] = 0;
  local_50[0x10] = 0;
  local_50[0x11] = 0;
  *(undefined1 *)(local_50 + 0x12) = 1;
  *(undefined1 *)((int)local_50 + 0x49) = 0;
  local_50[0x13] = 0;
  local_50[0x14] = 0;
  local_50[0x15] = 0;
  puVar3 = *(undefined4 **)(this + 0x24);
  if (puVar3 == *(undefined4 **)(this + 0x28)) {
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    _M_insert_aux((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                   *)(this + 0x20),*(undefined4 *)(this + 0x24),&local_50,local_50);
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = local_50;
    }
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + 4;
  }
  uVar11 = (**(code **)(*(int *)this_02 + 0xac))(this_02);
  uVar8 = *(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2;
  if (uVar8 < uVar11) {
    local_5c = 0xffffffff;
    if (uVar11 < (uint)(*(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2)) {
      std::vector<int,std::allocator<int>>::erase
                (local_54,(vector<int,std::allocator<int>> *)(this + 0x38),
                 uVar11 * 4 + *(int *)(this + 0x38),*(undefined4 *)(this + 0x3c));
    }
    else {
      std::vector<int,std::allocator<int>>::_M_fill_insert
                ((vector<int,std::allocator<int>> *)(this + 0x38),*(undefined4 *)(this + 0x3c),
                 uVar11 - uVar8,&local_5c);
    }
  }
  iVar5 = *(int *)(this + 0x38);
  uVar10 = (**(code **)(*(int *)this_02 + 0xe0))(this_02);
  *(undefined4 *)(uVar11 * 4 + iVar5) = uVar10;
  *(BotMain **)(this + 0xf0) = this_02;
  return 1;
}

