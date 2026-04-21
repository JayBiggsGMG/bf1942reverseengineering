/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::decisionMaking
 * Entry: 006fa5ec
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::decisionMaking(double const&) */

longlong __thiscall dice::bf::ai::BotMain::decisionMaking(BotMain *this,double *param_1)

{
  float fVar1;
  ushort uVar2;
  uint *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int *piVar9;
  longlong lVar8;
  char cVar16;
  BAPATrigger *pBVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  longlong lVar20;
  double dVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  char local_2f0 [4];
  uint local_2ec;
  undefined2 local_2e8 [2];
  uint local_2e4;
  int local_2e0;
  int local_2dc;
  undefined1 auStack_2d8 [4];
  undefined4 local_2d4;
  int local_2d0;
  undefined1 auStack_2cc [4];
  int local_2c8;
  undefined1 auStack_2c4 [4];
  undefined4 local_2c0;
  undefined1 auStack_2bc [4];
  undefined1 *local_2b8;
  int local_2b4;
  undefined4 local_2b0;
  int local_2ac;
  undefined1 auStack_2a8 [4];
  int local_2a4;
  undefined1 auStack_2a0 [4];
  undefined1 *local_29c;
  undefined1 *local_298;
  undefined1 auStack_294 [4];
  undefined1 *local_290;
  undefined1 *local_28c;
  __list_deleter<int,std::allocator<int>> a_Stack_288 [4];
  undefined1 auStack_284 [4];
  undefined1 *local_280;
  string asStack_27c [12];
  string asStack_270 [12];
  string asStack_264 [12];
  string asStack_258 [12];
  string asStack_24c [12];
  string asStack_240 [16];
  Debug aDStack_230 [32];
  ostream aoStack_210 [120];
  Debug aDStack_198 [32];
  ostream aoStack_178 [120];
  Debug aDStack_100 [32];
  ostream aoStack_e0 [224];
  
  std::__list_deleter<int,std::allocator<int>>::__list_deleter(a_Stack_288);
  bVar5 = false;
  iVar6 = **(int **)(this + 0x4c);
  lVar20 = 0;
  stepMoveInclination(this);
  stepFireInclination(this);
  if (this[0x58] == (BotMain)0x0) {
    piVar9 = (int *)AIPlayer::getCurrentVehicle(*(AIPlayer **)(this + 0xb0));
    if (piVar9 == (int *)0x0) {
      *(undefined4 *)(this + 0xa0) = 0xffffffff;
      this[0x58] = (BotMain)0x1;
    }
    else {
      lVar8 = (**(code **)(*piVar9 + 0x58))(piVar9,*(undefined4 *)(this + 0x30));
      this[0x58] = (BotMain)((byte)((byte)((ulonglong)*(uint *)(this + 0xa0) - lVar8 >> 0x18) |
                                   (byte)(lVar8 - (ulonglong)*(uint *)(this + 0xa0) >> 0x18)) >> 7);
    }
  }
  if (this[0x58] != (BotMain)0x0) {
    cVar16 = (**(code **)(*(int *)this + 0x30))(this,local_2f0);
    if (cVar16 == '\0') {
      if (this[0x59] != (BotMain)0x0) {
        (**(code **)(*(int *)this + 0x34))(this);
        this[0x59] = (BotMain)0x0;
        piVar9 = (int *)(**(code **)(*IAIMain::instance + 0x30))
                                  (IAIMain::instance,*(undefined4 *)(this + 0x30));
        (**(code **)(*piVar9 + 0x40))(piVar9,*(undefined4 *)(this + 0x18));
      }
    }
    else {
      if (*(int **)(this + 0x74) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x74) + 8))();
        *(undefined4 *)(this + 0x74) = 0;
        this[0x14] = (BotMain)0x1;
      }
      if (local_2f0[0] == '\0') {
LAB_006fa780:
        if (BAPATrigger::s_pool == 0x24) {
          if (DAT_00a9764c == (undefined4 *)0x0) {
            if (DAT_00a97644 == DAT_00a97640) {
              pBVar10 = (BAPATrigger *)0x0;
            }
            else {
              DAT_00a97644 = DAT_00a97644 + 1;
              puVar11 = operator_new(DAT_00a9763c * 0x28 + 4);
              DAT_00a9764c = puVar11 + 0xb;
              *puVar11 = DAT_00a97648;
              iVar6 = 0x50;
              DAT_00a97648 = puVar11;
              DAT_00a97650 = DAT_00a9764c;
              for (uVar19 = 2; uVar19 < DAT_00a9763c; uVar19 = uVar19 + 1) {
                puVar12 = (undefined4 *)((int)puVar11 + iVar6 + 4);
                *DAT_00a97650 = puVar12;
                iVar6 = iVar6 + 0x28;
                DAT_00a97650 = puVar12;
              }
              pBVar10 = (BAPATrigger *)(puVar11 + 2);
              *DAT_00a97650 = 0;
            }
          }
          else {
            pBVar10 = (BAPATrigger *)(DAT_00a9764c + 1);
            DAT_00a9764c = (undefined4 *)*DAT_00a9764c;
          }
        }
        else {
          pBVar10 = operator_new(0x24);
        }
        if (pBVar10 != (BAPATrigger *)0x0) {
          if (BAPConTrue::s_pool == 8) {
            if (DAT_00a9811c == (undefined4 *)0x0) {
              if (DAT_00a98114 == DAT_00a98110) {
                puVar11 = (undefined4 *)0x0;
              }
              else {
                DAT_00a98114 = DAT_00a98114 + 1;
                puVar11 = operator_new(DAT_00a9810c * 0xc + 4);
                DAT_00a9811c = puVar11 + 4;
                *puVar11 = DAT_00a98118;
                iVar6 = 0x18;
                DAT_00a98118 = puVar11;
                DAT_00a98120 = DAT_00a9811c;
                for (uVar19 = 2; uVar19 < DAT_00a9810c; uVar19 = uVar19 + 1) {
                  puVar12 = (undefined4 *)((int)puVar11 + iVar6 + 4);
                  *DAT_00a98120 = puVar12;
                  iVar6 = iVar6 + 0xc;
                  DAT_00a98120 = puVar12;
                }
                puVar11 = puVar11 + 2;
                *DAT_00a98120 = 0;
              }
            }
            else {
              puVar11 = DAT_00a9811c + 1;
              DAT_00a9811c = (undefined4 *)*DAT_00a9811c;
            }
          }
          else {
            puVar11 = operator_new(8);
          }
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = &DAT_00972500;
            puVar11[1] = 0;
            *puVar11 = &PTR_evaluate_009724e8;
          }
          if (BAPConFalse::s_pool == 8) {
            if (DAT_00a97964 == (undefined4 *)0x0) {
              if (DAT_00a9795c == DAT_00a97958) {
                puVar12 = (undefined4 *)0x0;
              }
              else {
                DAT_00a9795c = DAT_00a9795c + 1;
                puVar12 = operator_new(DAT_00a97954 * 0xc + 4);
                DAT_00a97964 = puVar12 + 4;
                *puVar12 = DAT_00a97960;
                iVar6 = 0x18;
                DAT_00a97960 = puVar12;
                DAT_00a97968 = DAT_00a97964;
                for (uVar19 = 2; uVar19 < DAT_00a97954; uVar19 = uVar19 + 1) {
                  puVar17 = (undefined4 *)((int)puVar12 + iVar6 + 4);
                  *DAT_00a97968 = puVar17;
                  iVar6 = iVar6 + 0xc;
                  DAT_00a97968 = puVar17;
                }
                puVar12 = puVar12 + 2;
                *DAT_00a97968 = 0;
              }
            }
            else {
              puVar12 = DAT_00a97964 + 1;
              DAT_00a97964 = (undefined4 *)*DAT_00a97964;
            }
          }
          else {
            puVar12 = operator_new(8);
          }
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = &DAT_00972500;
            puVar12[1] = 0;
            *puVar12 = &PTR_evaluate_00972518;
          }
          if (puVar11 == (undefined4 *)0x0) {
            std::string::string(asStack_27c,"");
            std::string::string(asStack_270,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_230,4,asStack_27c,0,asStack_270);
            std::operator<<(aoStack_210,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_230);
            std::string::~string(asStack_270);
            std::string::~string(asStack_27c);
          }
          if (puVar12 == (undefined4 *)0x0) {
            std::string::string(asStack_264,"");
            std::string::string(asStack_258,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_198,4,asStack_264,0,asStack_258);
            std::operator<<(aoStack_178,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_198);
            std::string::~string(asStack_258);
            std::string::~string(asStack_264);
          }
          BAPATrigger::BAPATrigger(pBVar10,0xe,puVar11,puVar12,0,0x4000,0xffffffffffffffff);
        }
        if (pBVar10 == (BAPATrigger *)0x0) {
          std::string::string(asStack_24c,"");
          std::string::string(asStack_240,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_100,4,asStack_24c,0,asStack_240);
          std::operator<<(aoStack_e0,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_100);
          std::string::~string(asStack_240);
          std::string::~string(asStack_24c);
        }
        *(BAPATrigger **)(this + 0x74) = pBVar10;
        *(BotMain **)(pBVar10 + 4) = this;
        local_298 = auStack_284;
        this[0x59] = (BotMain)0x1;
        *(undefined4 *)(this + 0xa0) = 0xffffffff;
        local_29c = local_280;
        std::__list_deleter<int,std::allocator<int>>::erase
                  (auStack_2a0,a_Stack_288,&local_29c,&local_298);
        return 0;
      }
      uVar19 = *(uint *)(this + 0xa0);
      if (((uVar19 & 0xffff) == 0) ||
         (piVar9 = (int *)(*informationManager + ((uVar19 & 0xffff) - 1) * 8),
         uVar19 >> 0x10 != (uint)*(ushort *)(piVar9 + 1))) {
        iVar15 = 0;
      }
      else {
        iVar15 = *piVar9;
      }
      if (iVar15 == 0) goto LAB_006fa780;
      (**(code **)(*(int *)this + 0x34))(this);
      piVar9 = (int *)(**(code **)(*IAIMain::instance + 0x30))
                                (IAIMain::instance,*(undefined4 *)(this + 0x30));
      (**(code **)(*piVar9 + 0x40))(piVar9,*(undefined4 *)(this + 0x18));
    }
    this[0x58] = (BotMain)0x0;
  }
  dVar21 = (double)(**(code **)(*IAITimer::instance + 0x10))();
  if (this[0x5a] != (BotMain)0x0) {
    this[0x14] = (BotMain)0x1;
    this[0x5a] = (BotMain)0x0;
  }
  if (this[0x14] != (BotMain)0x0) {
    uVar22 = (**(code **)(*IAITimer::instance + 8))();
    puVar11 = *(undefined4 **)(this + 0x4c);
    *puVar11 = 0xffffffff;
    *(undefined8 *)(puVar11 + 4) = uVar22;
  }
  dVar25 = 0.0;
  dVar21 = dVar21 + *param_1;
  uVar19 = 0;
  do {
    if (*(uint *)(this + 0x68) <= uVar19) {
      if ((this[0x14] != (BotMain)0x0) ||
         (cVar16 = (**(code **)(**(int **)(this + 0xa8) + 0x1c))
                             (0x3febd70a40000000,0x3ff2666660000000,*(int **)(this + 0xa8),this),
         cVar16 != '\0')) {
        (**(code **)(**(int **)(this + 0xa8) + 0x10))(*(int **)(this + 0xa8),this);
      }
      piVar14 = (int *)(**(code **)(**(int **)(this + 0xa8) + 0x20))();
      uVar22 = (**(code **)(*IAITimer::instance + 8))();
      puVar3 = *(uint **)(this + 0x4c);
      *puVar3 = (uint)*(byte *)(piVar14 + 1);
      *(undefined8 *)(puVar3 + 4) = uVar22;
      piVar9 = *(int **)(this + 0x74);
      if (piVar9 != (int *)0x0) {
        if (this[0x14] == (BotMain)0x0) {
          piVar9[1] = (int)piVar14;
        }
        else {
          (**(code **)(*piVar9 + 8))();
          *(undefined4 *)(this + 0x74) = 0;
        }
      }
      iVar15 = (**(code **)(*piVar14 + 0x2c))(piVar14,this);
      iVar6 = *(int *)(this + 0x74);
      if (iVar6 != iVar15) {
        if (iVar6 != 0) {
          *(BotMain **)(iVar6 + 4) = this;
          if (*(int **)(this + 0x74) != (int *)0x0) {
            (**(code **)(**(int **)(this + 0x74) + 8))();
          }
          *(undefined4 *)(this + 0x74) = 0;
        }
        resetAllControls(this,1,1,1);
      }
      *(int *)(this + 0x74) = iVar15;
      puVar4 = local_280;
      if (iVar15 == 0) {
        this[0x14] = (BotMain)0x1;
      }
      else {
        this[0x14] = (BotMain)0x0;
        this[0x15] = (BotMain)0x0;
        *(BotMain **)(*(int *)(this + 0x74) + 4) = this;
      }
      for (; puVar4 != auStack_284; puVar4 = *(undefined1 **)(puVar4 + 4)) {
        local_2e8[0] = (undefined2)*(undefined4 *)(puVar4 + 8);
        lVar8 = (ulonglong)*(uint *)(this + 100) +
                (ulonglong)*(byte *)(*(int *)(*(int *)(this + 0x70) + *(int *)(puVar4 + 8) * 4) + 5)
                * 0xc;
        local_2a4 = (int)lVar8 + 4;
        std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
                  (auStack_2a8,lVar8,&local_2a4,local_2e8);
      }
      local_290 = local_280;
      local_28c = auStack_284;
      std::__list_deleter<int,std::allocator<int>>::erase
                (auStack_294,a_Stack_288,&local_290,&local_28c);
      return lVar20;
    }
    iVar15 = uVar19 * 0xc;
    do {
      iVar18 = *(int *)(this + 100) + iVar15;
      if (*(int *)(iVar15 + *(int *)(this + 100)) == 0) goto LAB_006faf98;
      iVar7 = *(int *)(iVar18 + 8);
      uVar2 = *(ushort *)(iVar7 + 8);
      iVar13 = (uint)uVar2 * 4;
      if (*(int *)(*(int *)(this + 0x70) + iVar13) == 0) {
        local_2c8 = iVar7;
        std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::erase
                  (auStack_2cc,iVar18,&local_2c8);
      }
      else if (!bVar5) {
        dVar24 = (double)*(float *)(*(int *)(this + 0x60) + iVar13);
        if (this[0x14] == (BotMain)0x0) {
          iVar18 = *(int *)(*(int *)(iVar6 * 4 + *(int *)(this + 0x70)) + 0x20);
          dVar23 = (double)(**(code **)(*IAITimer::instance + 8))();
          dVar23 = (double)BotMemory::modifyBehaviourUrgency
                                     (*(BotMemory **)(this + 0x4c),
                                      *(BotBehaviour **)(*(int *)(this + 0x70) + iVar13),dVar23);
          dVar24 = (double)(float)(dVar24 * (double)(float)(dVar23 * (double)*(float *)(iVar18 + 
                                                  iVar13)));
        }
        if (dVar25 < dVar24) {
          lVar20 = lVar20 + 1;
          (**(code **)(**(int **)(*(int *)(this + 0x70) + iVar13) + 0x28))
                    (dVar24,*(int **)(*(int *)(this + 0x70) + iVar13),this,1);
        }
        local_2c0 = *(undefined4 *)(*(int *)(this + 100) + iVar15 + 8);
        std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::erase
                  (auStack_2c4,*(int *)(this + 100) + iVar15,&local_2c0);
        local_2e4 = (uint)uVar2;
        local_2b8 = auStack_284;
        std::__list_deleter<int,std::allocator<int>>::insert
                  (auStack_2bc,a_Stack_288,&local_2b8,&local_2e4);
      }
    } while ((!bVar5) &&
            (dVar24 = (double)(**(code **)(*IAITimer::instance + 0x10))(), dVar24 < dVar21));
    if ((!bVar5) && (uVar19 == 0)) {
      uVar19 = 1;
    }
    iVar15 = uVar19 * 0xc;
    for (; uVar19 < *(uint *)(this + 0x68); uVar19 = uVar19 + 1) {
      iVar18 = *(int *)(*(int *)(this + 100) + iVar15 + 8);
      while( true ) {
        iVar13 = *(int *)(this + 100) + iVar15;
        iVar7 = iVar13 + 4;
        if (iVar18 == iVar7) break;
        iVar7 = (uint)*(ushort *)(iVar18 + 8) * 4;
        if (*(int *)(*(int *)(this + 0x70) + iVar7) == 0) {
          local_2dc = iVar18;
          std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::erase
                    (&local_2e0,*(int *)(this + 100) + iVar15,&local_2dc);
          iVar18 = local_2e0;
        }
        else {
          if (this[0x14] == (BotMain)0x0) {
            iVar13 = *(int *)(*(int *)(iVar6 * 4 + *(int *)(this + 0x70)) + 0x20);
            dVar24 = (double)(**(code **)(*IAITimer::instance + 8))();
            dVar24 = (double)BotMemory::modifyBehaviourUrgency
                                       (*(BotMemory **)(this + 0x4c),
                                        *(BotBehaviour **)(*(int *)(this + 0x70) + iVar7),dVar24);
            fVar1 = (float)((double)*(float *)(*(int *)(this + 0x60) + iVar7) * dVar24) *
                    *(float *)(iVar13 + iVar7);
          }
          else {
            fVar1 = *(float *)(*(int *)(this + 0x60) + iVar7);
          }
          if (dVar25 < (double)fVar1) {
            (**(code **)(**(int **)(*(int *)(this + 0x70) + iVar7) + 0x28))
                      (*(int **)(*(int *)(this + 0x70) + iVar7),this,0);
          }
          iVar18 = *(int *)(iVar18 + 4);
        }
      }
      local_2b0 = *(undefined4 *)(iVar13 + 8);
      iVar18 = *(int *)(this + 100) + (uVar19 - 1) * 0xc;
      local_2b4 = iVar18 + 4;
      local_2ec = local_2ec & 0xffffff;
      local_2ac = iVar7;
      std::__list_imp<unsigned_short,std::allocator<unsigned_short>>::
      choose_insert<std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::generic_iterator<(__bool8)0>>
                (iVar18,&local_2b4,&local_2b0,&local_2ac,local_2ec);
      local_2d0 = *(int *)(this + 100) + iVar15 + 4;
      local_2d4 = *(undefined4 *)(*(int *)(this + 100) + iVar15 + 8);
      std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::erase
                (auStack_2d8,*(int *)(this + 100) + iVar15,&local_2d4,&local_2d0);
      iVar15 = iVar15 + 0xc;
    }
    bVar5 = true;
LAB_006faf98:
    uVar19 = uVar19 + 1;
  } while( true );
}


