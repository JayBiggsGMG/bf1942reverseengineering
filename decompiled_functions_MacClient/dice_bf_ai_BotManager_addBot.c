/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::addBot
 * Entry: 00715920
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::addBot(dice::ref2::world::IPlayer*, int, dice::bf::ai::BotMoralAdmin*,
   float*, dice::ref2::world::IObject*) */

undefined8 __thiscall
dice::bf::ai::BotManager::addBot
          (BotManager *this,IPlayer *param_1,int param_2,BotMoralAdmin *param_3,float *param_4,
          IObject *param_5)

{
  longlong lVar1;
  uint uVar3;
  IPlayer *pIVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar2;
  AIPlayer *pAVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined1 uVar16;
  UrgencyGenerator **ppUVar12;
  UrgencyMerger *this_00;
  BotMain *this_01;
  BotMemory *this_02;
  WPEmpty *this_03;
  Pos3 *pPVar13;
  uint uVar14;
  undefined4 uVar15;
  ulonglong uVar17;
  float *pfVar18;
  double dVar19;
  double dVar20;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 *local_84;
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  undefined1 auStack_78 [4];
  BotManager *local_74;
  string asStack_70 [12];
  string asStack_64 [100];
  
  lVar1 = (longlong)(int)this;
  uVar14 = *(uint *)(this + 0x34);
  uVar3 = (**(code **)(*IAISettings::instance + 8))();
  if (uVar3 <= uVar14) {
    return 0;
  }
  iVar8 = 0;
  for (uVar14 = 0; uVar14 < *(uint *)(this + 0x34); uVar14 = uVar14 + 1) {
    pAVar9 = (AIPlayer *)
             (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x30) + iVar8) + 0xb4))();
    pIVar4 = (IPlayer *)AIPlayer::getPlayer(pAVar9);
    if (pIVar4 == param_1) {
      return 0;
    }
    iVar8 = iVar8 + 4;
  }
  *(undefined4 *)(this + 0x120) = 0;
  if (param_5 != (IObject *)0x0) {
    puVar5 = (undefined *)(**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (puVar5 != &DAT_0000c3ea) {
      return 0;
    }
    iVar8 = *(int *)(param_1 + 0x78);
    iVar6 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (iVar6 != iVar8) {
      (**(code **)(*game + 0x70))(game,param_1,0);
    }
    if (param_5 == (IObject *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(*(int *)param_5 + 8))(param_5,&DAT_0000c378);
    }
    while (piVar7 != (int *)0x0) {
      iVar8 = (**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c4c5);
      if (iVar8 != 0) goto LAB_00715b04;
      piVar7 = (int *)piVar7[0x14];
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
      }
    }
    iVar8 = 0;
LAB_00715b04:
    if (iVar8 == 0) {
      return 0;
    }
    if (param_5 == (IObject *)0x0) {
      uVar17 = 0;
    }
    else {
      uVar17 = (**(code **)(*(int *)param_5 + 8))(param_5,&DAT_0000c378);
    }
    if ((uVar17 & 0xffffffff) == 0) {
      return 0;
    }
    (**(code **)(*game + 0x6c))(game,param_1,uVar17,0,0);
  }
  iVar8 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if (iVar8 == 0) {
    uVar2 = 0;
  }
  else {
    iVar8 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (*(int *)(iVar8 + 0x58) == 0) {
      uVar2 = 0;
    }
    else {
      if (*(int *)(this + 0x24) == 0) {
        iVar8 = (**(code **)(*IAISettings::instance + 0xc))();
        ppUVar12 = operator_new__(iVar8 << 2);
        this_00 = operator_new(0x14);
        if (this_00 != (UrgencyMerger *)0x0) {
          iVar8 = (**(code **)(*IAISettings::instance + 0xc))();
          UrgencyMerger::UrgencyMerger(this_00,iVar8,param_4,ppUVar12);
        }
        iVar8 = (**(code **)(*IAISettings::instance + 0xc))();
        pfVar10 = operator_new__(iVar8 << 2);
        dVar20 = 1.0;
        pfVar18 = pfVar10;
        for (uVar14 = 0; uVar3 = (**(code **)(*IAISettings::instance + 0xc))(), uVar14 < uVar3;
            uVar14 = uVar14 + 1) {
          *pfVar18 = (float)dVar20;
          pfVar18 = pfVar18 + 1;
        }
        puVar11 = operator_new(8);
        if (puVar11 != (undefined4 *)0x0) {
          std::string::string(asStack_64,"Idle");
          uVar16 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_64);
          *puVar11 = pfVar10;
          *(undefined1 *)(puVar11 + 1) = uVar16;
          std::string::~string(asStack_64);
        }
        pAVar9 = operator_new(4);
        if (pAVar9 != (AIPlayer *)0x0) {
          AIPlayer::AIPlayer(pAVar9,(BFPlayer *)param_1);
        }
        dVar19 = (double)(**(code **)(*IAISettings::instance + 0x28))();
        AIPlayer::setViewDistance((float)dVar19);
        this_01 = operator_new(0x274);
        if (this_01 != (BotMain *)0x0) {
          this_02 = operator_new(0x18);
          if (this_02 != (BotMemory *)0x0) {
            BotMemory::BotMemory(this_02);
          }
          __ZN4dice2bf2ai7BotMainC1EPNS1_8AIPlayerEjPfffifPNS1_8BotOrderEPNS1_13BotMoralAdminEPNS1_9BotMemoryEPNS1_15PlanInterpreterEiPNS1_16UrgencyGeneratorEPSP_
                    (0x3ff0000000000000,0x3ff0000000000000,0x3fe0000000000000,this_01,pAVar9,
                     *(undefined4 *)(this + 0x34),param_4);
        }
      }
      else {
        this_01 = *(BotMain **)(*(int *)(this + 0x2c) + 8);
        pAVar9 = (AIPlayer *)(**(code **)(*(int *)this_01 + 0xb4))(this_01);
        AIPlayer::setPlayer(pAVar9,param_1);
        (**(code **)(*(int *)this_01 + 0xc0))(this_01,param_2);
        *(BotMoralAdmin **)(this_01 + 0x80) = param_3;
        *(float **)(this_01 + 0x1c) = param_4;
        iVar8 = (**(code **)(*IAISettings::instance + 0xc))();
        pfVar10 = operator_new__(iVar8 << 2);
        dVar20 = 1.0;
        pfVar18 = pfVar10;
        for (uVar14 = 0; uVar3 = (**(code **)(*IAISettings::instance + 0xc))(), uVar14 < uVar3;
            uVar14 = uVar14 + 1) {
          *pfVar18 = (float)dVar20;
          pfVar18 = pfVar18 + 1;
        }
        puVar11 = operator_new(8);
        if (puVar11 != (undefined4 *)0x0) {
          std::string::string(asStack_70,"Idle");
          uVar16 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_70);
          *puVar11 = pfVar10;
          *(undefined1 *)(puVar11 + 1) = uVar16;
          std::string::~string(asStack_70);
        }
        (**(code **)(*(int *)this_01 + 0x1c))(0,this_01);
        (**(code **)(*(int *)this_01 + 0x48))(this_01,puVar11);
        BotMain::calculateMods(this_01);
        local_7c = *(undefined4 *)(this + 0x2c);
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_80,lVar1 + 0x24,&local_7c);
      }
      (**(code **)(*(int *)this_01 + 0x30))(this_01,0);
      (**(code **)(*(int *)this_01 + 0x34))(this_01);
      uVar17 = (**(code **)(*(int *)this_01 + 0xd0))(this_01);
      if (((uVar17 & 0xffff) == 0) ||
         (puVar11 = (undefined4 *)
                    (*informationManager + (int)(((uVar17 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar17 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar11 + 1))) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)*puVar11;
      }
      if (piVar7 != (int *)0x0) {
        piVar7[5] = (int)(float)((double)(float)piVar7[5] + dVar20);
      }
      this_03 = operator_new(0x14);
      if (this_03 != (WPEmpty *)0x0) {
        pPVar13 = (Pos3 *)(**(code **)(*piVar7 + 0x1c))(piVar7);
        WPEmpty::WPEmpty(this_03,pPVar13);
      }
      (**(code **)(*(int *)this_01 + 0x44))(this_01,this_03);
      local_88 = *(undefined4 *)(this + 0x34);
      local_74 = this + 0x40;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                (auStack_78,lVar1 + 0x3c,&local_74,&local_88);
      local_84 = operator_new(0x5c);
      if (local_84 != (undefined4 *)0x0) {
        *local_84 = this_01;
        local_84[1] = 0;
        local_84[2] = 0;
        local_84[3] = 0;
        local_84[4] = 0;
        *(undefined1 *)(local_84 + 5) = 0;
        *(double *)(local_84 + 6) = 0.0;
        local_84[9] = 0;
        local_84[10] = 0;
        local_84[0xb] = 0;
        *(double *)(local_84 + 0xc) = 0.0;
        *(double *)(local_84 + 0xe) = 0.0;
        *(double *)(local_84 + 0x10) = 0.0;
        *(undefined1 *)(local_84 + 0x12) = 1;
        *(undefined1 *)((int)local_84 + 0x49) = 0;
        *(double *)(local_84 + 0x13) = 0.0;
        local_84[0x15] = 0.0;
      }
      local_90 = (uint)local_90._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (lVar1 + 0x30,&local_84,local_90);
      uVar14 = (**(code **)(*(int *)this_01 + 0xac))(this_01);
      if (*(uint *)(this + 100) < uVar14) {
        uVar3 = *(uint *)(this + 100);
        if (uVar3 < uVar14) {
          local_8c = local_8c & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                    (lVar1 + 0x60,uVar14 - uVar3,&DAT_00945554,local_8c);
        }
        else if (uVar14 < uVar3) {
          *(uint *)(this + 100) = uVar14;
        }
      }
      iVar8 = *(int *)(this + 0x60);
      uVar15 = (**(code **)(*(int *)this_01 + 0xe0))(this_01);
      *(undefined4 *)(iVar8 + uVar14 * 4) = uVar15;
      uVar2 = 1;
      *(BotMain **)(this + 0x120) = this_01;
    }
  }
  return uVar2;
}


