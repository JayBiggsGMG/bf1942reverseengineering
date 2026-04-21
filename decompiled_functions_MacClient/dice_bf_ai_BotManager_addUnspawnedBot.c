/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::addUnspawnedBot
 * Entry: 00716114
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::addUnspawnedBot(dice::ref2::world::IPlayer*, int,
   dice::bf::ai::BotMoralAdmin*, float*) */

undefined8 __thiscall
dice::bf::ai::BotManager::addUnspawnedBot
          (BotManager *this,IPlayer *param_1,int param_2,BotMoralAdmin *param_3,float *param_4)

{
  longlong lVar1;
  int iVar2;
  UrgencyGenerator **ppUVar3;
  UrgencyMerger *this_00;
  float *pfVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 uVar10;
  AIPlayer *this_01;
  int *piVar7;
  BotMemory *this_02;
  uint uVar8;
  undefined4 uVar9;
  float *pfVar11;
  double dVar12;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined1 auStack_60 [4];
  BotManager *local_5c;
  string asStack_58 [88];
  
  lVar1 = (longlong)(int)this;
  *(undefined4 *)(this + 0x120) = 0;
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))();
  ppUVar3 = operator_new__(iVar2 << 2);
  this_00 = operator_new(0x14);
  if (this_00 != (UrgencyMerger *)0x0) {
    iVar2 = (**(code **)(*IAISettings::instance + 0xc))();
    UrgencyMerger::UrgencyMerger(this_00,iVar2,param_4,ppUVar3);
  }
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))();
  pfVar4 = operator_new__(iVar2 << 2);
  dVar12 = 1.0;
  pfVar11 = pfVar4;
  for (uVar8 = 0; uVar5 = (**(code **)(*IAISettings::instance + 0xc))(), uVar8 < uVar5;
      uVar8 = uVar8 + 1) {
    *pfVar11 = (float)dVar12;
    pfVar11 = pfVar11 + 1;
  }
  puVar6 = operator_new(8);
  if (puVar6 != (undefined4 *)0x0) {
    std::string::string(asStack_58,"Idle");
    uVar10 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_58);
    *puVar6 = pfVar4;
    *(undefined1 *)(puVar6 + 1) = uVar10;
    std::string::~string(asStack_58);
  }
  this_01 = operator_new(4);
  if (this_01 != (AIPlayer *)0x0) {
    AIPlayer::AIPlayer(this_01,(BFPlayer *)param_1);
  }
  piVar7 = operator_new(0x274);
  if (piVar7 != (int *)0x0) {
    this_02 = operator_new(0x18);
    if (this_02 != (BotMemory *)0x0) {
      BotMemory::BotMemory(this_02);
    }
    __ZN4dice2bf2ai7BotMainC1EPNS1_8AIPlayerEjPfffifPNS1_8BotOrderEPNS1_13BotMoralAdminEPNS1_9BotMemoryEPNS1_15PlanInterpreterEiPNS1_16UrgencyGeneratorEPSP_
              (0x3ff0000000000000,0x3ff0000000000000,0x3fe0000000000000,piVar7,this_01,
               *(undefined4 *)(this + 0x34),param_4);
  }
  local_68 = *(undefined4 *)(this + 0x34);
  local_5c = this + 0x4c;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
            (auStack_60,lVar1 + 0x48,&local_5c,&local_68);
  local_64 = operator_new(0x5c);
  if (local_64 != (undefined4 *)0x0) {
    *local_64 = piVar7;
    local_64[1] = 0;
    local_64[2] = 0;
    local_64[3] = 0;
    local_64[4] = 0;
    *(undefined1 *)(local_64 + 5) = 0;
    *(double *)(local_64 + 6) = 0.0;
    local_64[9] = 0;
    local_64[10] = 0;
    local_64[0xb] = 0;
    *(double *)(local_64 + 0xc) = 0.0;
    *(double *)(local_64 + 0xe) = 0.0;
    *(double *)(local_64 + 0x10) = 0.0;
    *(undefined1 *)(local_64 + 0x12) = 1;
    *(undefined1 *)((int)local_64 + 0x49) = 0;
    *(double *)(local_64 + 0x13) = 0.0;
    local_64[0x15] = 0.0;
  }
  local_70 = (uint)local_70._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x30,&local_64,local_70);
  uVar8 = (**(code **)(*piVar7 + 0xac))(piVar7);
  if (*(uint *)(this + 100) < uVar8) {
    uVar5 = *(uint *)(this + 100);
    if (uVar5 < uVar8) {
      local_6c = local_6c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                (lVar1 + 0x60,uVar8 - uVar5,&DAT_00945558,local_6c);
    }
    else if (uVar8 < uVar5) {
      *(uint *)(this + 100) = uVar8;
    }
  }
  iVar2 = *(int *)(this + 0x60);
  uVar9 = (**(code **)(*piVar7 + 0xe0))(piVar7);
  *(undefined4 *)(iVar2 + uVar8 * 4) = uVar9;
  *(int **)(this + 0x120) = piVar7;
  return 1;
}


