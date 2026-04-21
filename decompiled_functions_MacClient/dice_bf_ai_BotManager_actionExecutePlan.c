/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::actionExecutePlan
 * Entry: 00716b6c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::actionExecutePlan(double const&) */

void __thiscall dice::bf::ai::BotManager::actionExecutePlan(BotManager *this,double *param_1)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  BotInfo *pBVar6;
  longlong lVar7;
  ulonglong uVar8;
  AIPlayer *pAVar9;
  string *psVar10;
  char cVar12;
  int iVar11;
  int *piVar13;
  uint uVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  BotInfo *local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined1 auStack_78 [4];
  BotManager *local_74;
  undefined1 auStack_70 [4];
  BotManager *local_6c;
  string asStack_68 [104];
  
  piVar5 = IAITimer::instance;
  lVar7 = (longlong)(int)this;
  dVar16 = (double)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  dVar16 = *param_1 + dVar16;
  if (*(int *)(*(int *)(this + 8) + 4) != 0) {
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  }
  if (*(int *)(*(int *)(this + 0xc) + 4) != 0) {
    *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
  }
  if (*(int *)(*(int *)(this + 0x10) + 4) != 0) {
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
  }
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  piVar2 = IAISettings::instance;
  dVar17 = (double)(**(code **)(*piVar5 + 0xc))(piVar5);
  dVar18 = (double)(**(code **)(*piVar2 + 0x40))(piVar2);
  uVar1 = *(uint *)(this + 0x3c);
  iVar15 = *(int *)(this + 0x44);
  dVar17 = (double)(float)((double)(float)(dVar18 * 0.10000000149011612 + 0.10000000149011612) *
                          dVar17);
  for (uVar14 = 0; uVar14 < uVar1; uVar14 = uVar14 + 1) {
    local_90 = *(BotInfo **)(*(int *)(this + 0x30) + *(int *)(iVar15 + 8) * 4);
    piVar2 = *(int **)local_90;
    uVar8 = (**(code **)(*piVar2 + 0xd0))(piVar2);
    if (((uVar8 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar8 = 0;
    }
    else {
      uVar8 = (ulonglong)*puVar3;
    }
    pAVar9 = (AIPlayer *)(**(code **)(**(int **)local_90 + 0xb4))();
    psVar10 = (string *)AIPlayer::getName(pAVar9);
    std::string::string(asStack_68,psVar10);
    cVar12 = (**(code **)(*piVar2 + 0xbc))(piVar2);
    if (cVar12 == '\0') {
      if (uVar8 == 0) {
        iVar15 = *(int *)(iVar15 + 4);
        std::string::~string(asStack_68);
      }
      else {
        if ((*(uint *)((int)uVar8 + 0x10) & 0x10) != 0) {
          if (uVar8 == 0xffffffffffffffdc) {
            piVar13 = (int *)0x0;
          }
          else {
            piVar13 = *(int **)((int)uVar8 + 0x34);
          }
          (**(code **)(*piVar2 + 0xd8))(piVar2);
          (**(code **)(*piVar13 + 0x34))(dVar17,piVar13);
        }
        dVar18 = (double)(**(code **)(*piVar5 + 0xc))(piVar5);
        *(double *)(local_90 + 0x18) = *(double *)(local_90 + 0x18) + dVar18;
        dVar18 = (double)(**(code **)(*piVar5 + 0x10))(piVar5);
        uVar4 = ((uint)(byte)((dVar18 < dVar16) << 2) << 0x1c) >> 0x1e;
        if (uVar4 != 0) {
          (**(code **)(*piVar2 + 0x10))(piVar2,&DAT_00945560);
          pBVar6 = local_90;
          dVar19 = (double)(**(code **)(*piVar5 + 0x10))(piVar5);
          *(double *)(pBVar6 + 0x30) = *(double *)(pBVar6 + 0x30) + (dVar19 - dVar18);
          *(int *)(pBVar6 + 0x24) = *(int *)(pBVar6 + 0x24) + 1;
        }
        iVar11 = (**(code **)(*piVar2 + 0xc))(piVar2);
        if (iVar11 == 1) {
          *(int *)(local_90 + 8) = *(int *)(local_90 + 8) + *(int *)(this + 0x80);
          *(int *)(local_90 + 0x10) = *(int *)(local_90 + 0x10) + *(int *)(this + 0x80);
          *(int *)(this + 0xf0) = *(int *)(this + 0xf0) + 1;
          cVar12 = (**(code **)(*piVar2 + 0x54))(piVar2);
          if ((cVar12 == '\0') || (cVar12 = (**(code **)(*piVar2 + 0x58))(piVar2), cVar12 != '\0'))
          {
            if (*(double *)(this + 0xb0) < *(double *)(local_90 + 0x18)) {
              std::
              priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
              ::push(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
                       **)(this + 0xc),&local_90);
            }
          }
          else if (*(double *)(this + 0x98) < *(double *)(local_90 + 0x18)) {
            std::
            priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
            ::push(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
                     **)(this + 8),&local_90);
          }
        }
        else if (iVar11 < 1) {
          if (-1 < iVar11) {
            *(int *)(local_90 + 8) = *(int *)(local_90 + 8) + *(int *)(this + 0x7c);
            *(int *)(local_90 + 0x10) = *(int *)(local_90 + 0x10) + *(int *)(this + 0x7c);
            *(int *)(this + 0xec) = *(int *)(this + 0xec) + 1;
            cVar12 = (**(code **)(*piVar2 + 0x54))(piVar2);
            if ((cVar12 == '\0') || (cVar12 = (**(code **)(*piVar2 + 0x58))(piVar2), cVar12 != '\0')
               ) {
              if (*(double *)(this + 0xa8) < *(double *)(local_90 + 0x18)) {
                std::
                priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
                ::push(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
                         **)(this + 0xc),&local_90);
              }
            }
            else if (*(double *)(this + 0x90) < *(double *)(local_90 + 0x18)) {
              std::
              priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
              ::push(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
                       **)(this + 8),&local_90);
            }
          }
        }
        else if (iVar11 < 3) {
          *(int *)(local_90 + 8) = *(int *)(local_90 + 8) + *(int *)(this + 0x84);
          *(int *)(local_90 + 0x10) = *(int *)(local_90 + 0x10) + *(int *)(this + 0x84);
          *(int *)(this + 0xf4) = *(int *)(this + 0xf4) + 1;
          cVar12 = (**(code **)(*piVar2 + 0x54))(piVar2);
          if ((cVar12 == '\0') || (cVar12 = (**(code **)(*piVar2 + 0x58))(piVar2), cVar12 != '\0'))
          {
            if (*(double *)(this + 0xb8) < *(double *)(local_90 + 0x18)) {
              std::
              priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
              ::push(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
                       **)(this + 0xc),&local_90);
            }
          }
          else if (*(double *)(this + 0xa0) < *(double *)(local_90 + 0x18)) {
            std::
            priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
            ::push(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
                     **)(this + 8),&local_90);
          }
        }
        std::
        priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotSensingPriorityPred>
        ::push(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotSensingPriorityPred>
                 **)(this + 0x10),&local_90);
        (**(code **)(*piVar2 + 0xb8))(piVar2,(ulonglong)(LZCOUNT(uVar4) << 0x20) >> 0x25);
        if (uVar4 == 0) {
          iVar15 = *(int *)(iVar15 + 4);
        }
        else {
          local_8c = *(undefined4 *)(iVar15 + 8);
          local_7c = iVar15;
          std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                    (&local_80,lVar7 + 0x3c,&local_7c);
          iVar15 = local_80;
          local_6c = this + 0x40;
          std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                    (auStack_70,lVar7 + 0x3c,&local_6c,&local_8c);
        }
        std::string::~string(asStack_68);
      }
    }
    else {
      *(undefined4 *)(local_90 + 4) = 2;
      (**(code **)(**(int **)local_90 + 0x2c))();
      (**(code **)(*piVar2 + 0xd4))(piVar2,0xffffffffffffffff);
      pAVar9 = (AIPlayer *)(**(code **)(*piVar2 + 0xb4))(piVar2);
      AIPlayer::setSpawnGroup(pAVar9,0);
      local_74 = this + 0x4c;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                (auStack_78,lVar7 + 0x48,&local_74,iVar15 + 8);
      local_84 = iVar15;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                (&local_88,lVar7 + 0x3c,&local_84);
      iVar15 = local_88;
      std::string::~string(asStack_68);
    }
  }
  return;
}


