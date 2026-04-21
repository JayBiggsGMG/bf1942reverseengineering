/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::distributeResources
 * Entry: 00624914
 * Naming: semantic
 */


/* dice::bf::ai::SAI::distributeResources() */

void dice::bf::ai::SAI::distributeResources(void)

{
  float fVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  bool bVar7;
  longlong lVar8;
  int iVar11;
  AIStrategicObjectManager *this;
  longlong lVar9;
  void *pvVar12;
  ulonglong uVar10;
  SAI *pSVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  int iVar24;
  ulonglong uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  __tree_node_base *local_1b0;
  undefined1 auStack_1ac [4];
  undefined4 local_1a8;
  undefined1 *local_1a4;
  undefined1 auStack_1a0 [4];
  undefined4 local_19c;
  undefined1 *local_198;
  undefined1 auStack_194 [4];
  undefined4 local_190;
  undefined1 *local_18c;
  AIStrategicObject aAStack_188 [8];
  __list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>> a_Stack_180 [4];
  undefined1 auStack_17c [4];
  undefined4 local_178;
  __list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>> a_Stack_174 [4];
  undefined1 auStack_170 [4];
  undefined4 local_16c;
  __list_deleter<int,std::allocator<int>> a_Stack_168 [4];
  undefined1 auStack_164 [4];
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  string asStack_150 [12];
  string asStack_144 [12];
  Debug aDStack_138 [32];
  ostream aoStack_118 [120];
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  longlong local_90;
  
  iVar11 = FUN_007a44c4();
  local_a0 = 0x43300000;
  local_98 = 0x43300000;
  std::__list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>>::__list_deleter
            (a_Stack_180);
  std::__list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>>::__list_deleter
            (a_Stack_174);
  uVar22 = 1;
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  lVar9 = (**(code **)(*IAISettings::instance + 8))();
  pvVar12 = operator_new__((ulong)lVar9);
  if ((longlong)(int)pvVar12 == 0) {
    std::string::string(asStack_150,"");
    std::string::string(asStack_144,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_138,4,asStack_150,0,asStack_144);
    std::operator<<(aoStack_118,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_138);
    std::string::~string(asStack_144);
    std::string::~string(asStack_150);
  }
  iVar16 = (int)lVar9;
  lVar20 = 0;
  if (0 < iVar16) {
    if (8 < iVar16) {
      bVar7 = false;
      if ((-1 < iVar16) && (iVar16 < 0x7fffffff)) {
        bVar7 = true;
      }
      if ((bVar7) && (uVar25 = (ulonglong)(lVar9 + -1 << 0x20) >> 0x23, 0 < iVar16 + -8)) {
        do {
          iVar15 = (int)lVar20;
          *(undefined1 *)((int)pvVar12 + iVar15) = 0;
          lVar20 = lVar20 + 8;
          *(undefined1 *)((int)pvVar12 + iVar15 + 1) = 0;
          *(undefined1 *)((int)pvVar12 + iVar15 + 2) = 0;
          *(undefined1 *)((int)pvVar12 + iVar15 + 3) = 0;
          *(undefined1 *)((int)pvVar12 + iVar15 + 4) = 0;
          *(undefined1 *)((int)pvVar12 + iVar15 + 5) = 0;
          *(undefined1 *)((int)pvVar12 + iVar15 + 6) = 0;
          *(undefined1 *)((int)pvVar12 + iVar15 + 7) = 0;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
      }
    }
    lVar9 = lVar9 - lVar20;
    lVar8 = (int)pvVar12 + lVar20;
    if ((int)lVar20 < iVar16) {
      do {
        *(undefined1 *)lVar8 = 0;
        lVar8 = lVar8 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
  }
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar16 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar16) = "SAI::distributeResources 01";
  *(undefined4 *)(&codeCheckpointsInt + iVar16) = 0;
  std::__list_deleter<int,std::allocator<int>>::__list_deleter(a_Stack_168);
  iVar16 = *(int *)(*(int *)(iVar11 + 4) + *(int *)(*(int *)(iVar11 + 4) + 0x40) * 4 + 0x2c);
  if (*(float *)(iVar16 + 0x5c) == 0.0) {
    dVar26 = 1.0;
    dVar28 = 0.0;
  }
  else if ((*(float *)(iVar16 + 0x60) == 0.0) && (*(float *)(iVar16 + 100) == 0.0)) {
    dVar28 = 1.0;
    dVar26 = 0.0;
  }
  else {
    dVar26 = (double)Strategy::getAggression(*(Strategy **)(*(int *)(iVar11 + 0x120) + 0x10));
    dVar28 = (double)Strategy::getAggression(*(Strategy **)(*(int *)(iVar11 + 0x120) + 0x10));
    dVar28 = (double)(float)(1.0 - dVar28);
  }
  local_1b0 = *(__tree_node_base **)(iVar11 + 0x50);
  dVar30 = 0.0;
  dVar29 = 0.5;
  dVar31 = 4503601774854144.0;
  uVar25 = ZEXT48("_brit.tga");
LAB_006250b4:
  do {
    while( true ) {
      while( true ) {
        if (local_1b0 == (__tree_node_base *)(iVar11 + 0x4c)) {
          uStack_9c = *(int *)(iVar11 + 0xd0) + *(int *)(iVar11 + 0xd4) + *(int *)(iVar11 + 0xcc);
          currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
          iVar16 = currentCheckpoint * 4;
          *(char **)(&codeCheckpointsStr + iVar16) = "SAI::distributeResources 30";
          *(undefined4 *)(&codeCheckpointsInt + iVar16) = 0;
          if ((float)((double)(CONCAT44(local_a0,uStack_9c) ^ 0x80000000) - 4503601774854144.0) ==
              0.0) {
            *(undefined1 *)(iVar11 + 0x245) = 0;
            *(undefined1 *)(iVar11 + 0x244) = 0;
          }
          else {
            if (((float)((double)(CONCAT44(local_98,*(undefined4 *)(iVar11 + 0xcc)) ^ 0x80000000) -
                        4503601774854144.0) /
                 (float)((double)(CONCAT44(local_a0,uStack_9c) ^ 0x80000000) - 4503601774854144.0)
                 <= (float)(dVar26 * 1.2000000476837158)) || (uVar22 != 0)) {
              *(undefined1 *)(iVar11 + 0x245) = 0;
            }
            else {
              *(undefined1 *)(iVar11 + 0x245) = 1;
              *(undefined1 *)(iVar11 + 0x246) = 1;
            }
            uStack_94 = *(uint *)(iVar11 + 0xd0) ^ 0x80000000;
            if (((float)((double)(CONCAT44(local_98,*(uint *)(iVar11 + 0xd0)) ^ 0x80000000) -
                        4503601774854144.0) /
                 (float)((double)(CONCAT44(local_a0,uStack_9c) ^ 0x80000000) - 4503601774854144.0)
                 <= (float)(dVar28 * 1.2000000476837158)) || (uVar22 == 0)) {
              *(undefined1 *)(iVar11 + 0x244) = 0;
            }
            else {
              *(undefined1 *)(iVar11 + 0x244) = 1;
              *(undefined1 *)(iVar11 + 0x246) = 1;
            }
          }
          uStack_9c = uStack_9c ^ 0x80000000;
          currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
          iVar11 = currentCheckpoint * 4;
          *(char **)(&codeCheckpointsStr + iVar11) = "SAI::distributeResources 31";
          *(undefined4 *)(&codeCheckpointsInt + iVar11) = 0;
          operator_delete__(pvVar12);
          local_1a4 = auStack_164;
          local_1a8 = local_160;
          std::__list_deleter<int,std::allocator<int>>::erase
                    (auStack_1ac,a_Stack_168,&local_1a8,&local_1a4);
          local_198 = auStack_170;
          local_19c = local_16c;
          std::__list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>>::erase
                    (auStack_1a0,a_Stack_174,&local_19c,&local_198);
          local_18c = auStack_17c;
          local_190 = local_178;
          std::__list_deleter<std::pair<float,int>,std::allocator<std::pair<float,int>>>::erase
                    (auStack_194,a_Stack_180,&local_190,&local_18c);
          FUN_007a4510();
          return;
        }
        uVar21 = (ulonglong)checkpointPassed(char*)::mask;
        uVar10 = (ulonglong)currentCheckpoint + 1 & uVar21;
        iVar16 = (int)(uVar10 << 2);
        currentCheckpoint = (uint)uVar10;
        *(char **)(&codeCheckpointsStr + iVar16) = "SAI::distributeResources 20";
        *(undefined4 *)(&codeCheckpointsInt + iVar16) = 0;
        if (*(int *)(*(int *)(iVar11 + 0x54) + *(int *)(local_1b0 + 0xc) * 4) != 0) break;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1b0);
      }
      uVar21 = uVar10 + 1 & uVar21;
      iVar16 = (int)(uVar21 << 2);
      currentCheckpoint = (uint)uVar21;
      *(char **)(&codeCheckpointsStr + iVar16) = "SAI::distributeResources 24";
      *(undefined4 *)(&codeCheckpointsInt + iVar16) = 0;
      uVar21 = (**(code **)(*(int *)**(undefined4 **)
                                      (*(int *)(iVar11 + 0x54) + *(int *)(local_1b0 + 0xc) * 4) +
                           0xd0))();
      if (((uVar21 & 0xffff) == 0) ||
         (puVar3 = (uint *)(*informationManager + (int)(((uVar21 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar21 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
        uVar21 = 0;
      }
      else {
        uVar21 = (ulonglong)*puVar3;
      }
      if (uVar21 != 0) break;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1b0);
    }
    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    iVar16 = currentCheckpoint * 4;
    *(int *)(&codeCheckpointsStr + iVar16) = (int)uVar25 + 0x6c88;
    *(undefined4 *)(&codeCheckpointsInt + iVar16) = 0;
    pSVar13 = (SAI *)AIStrategicObjectManager::getStrategicObject
                               (this,*(int *)(*(int *)(*(int *)(iVar11 + 0x54) +
                                                      *(int *)(local_1b0 + 0xc) * 4) + 0xc));
    piVar4 = (int *)uVar21;
    if (pSVar13 == (SAI *)0x0) {
      if ((piVar4[4] & 8U) == 0) {
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1b0);
        goto LAB_006250b4;
      }
      if (uVar21 == 0xffffffffffffffdc) {
        iVar16 = 0;
      }
      else {
        iVar16 = piVar4[0xb];
      }
      puVar14 = (undefined4 *)(**(code **)(*piVar4 + 0x1c))(uVar21);
      local_154 = puVar14[2];
      local_158 = puVar14[1];
      local_15c = *puVar14;
      if (uVar21 == 0xffffffffffffffdc) {
        iVar15 = 0;
      }
      else {
        iVar15 = piVar4[0xc];
      }
      piVar2 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
      iVar15 = (**(code **)(*piVar2 + 0x98))(piVar2,3);
      iVar15 = *(int *)(*(int *)(iVar15 + 8) + 0x10);
      if (iVar16 == 0) {
        iVar16 = -1;
      }
      else {
        piVar2 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
        iVar16 = (**(code **)(*piVar2 + 0x98))(piVar2,2);
        iVar16 = *(int *)(*(int *)(iVar16 + 0x14) + 4);
      }
      pSVar13 = (SAI *)AIStrategicObjectManager::getClosestObject
                                 (this,(Vec3 *)&local_15c,iVar15,iVar16,*(int *)(iVar11 + 0x1fc));
      if (pSVar13 == (SAI *)0x0) {
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1b0);
        goto LAB_006250b4;
      }
      BotInfo::respawn(*(AIStrategicObject **)
                        (*(int *)(iVar11 + 0x54) + *(int *)(local_1b0 + 0xc) * 4),pSVar13);
    }
    else {
      AIStrategicObject::setAsPresentUnit(aAStack_188,(int)pSVar13,*(int *)(local_1b0 + 0xc));
    }
    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    iVar16 = currentCheckpoint * 4;
    *(char **)(&codeCheckpointsStr + iVar16) = "SAI::distributeResources 26";
    *(undefined4 *)(&codeCheckpointsInt + iVar16) = 0;
    if (*(int *)(pSVar13 + 0xec) !=
        *(int *)(*(int *)(*(int *)(iVar11 + 0x54) + *(int *)(local_1b0 + 0xc) * 4) + 8)) {
      (**(code **)(*(int *)pSVar13 + 0x60))(pSVar13,*(undefined4 *)(iVar11 + 0x1fc));
      BotInfo::setLastOrderedSquare
                (*(BotInfo **)(*(int *)(iVar11 + 0x54) + *(int *)(local_1b0 + 0xc) * 4),
                 *(int *)(pSVar13 + 0xec));
    }
    uVar19 = checkpointPassed(char*)::mask;
    uVar17 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    iVar16 = uVar17 * 4;
    *(char **)(&codeCheckpointsStr + iVar16) = "SAI::distributeResources 27";
    *(undefined4 *)(&codeCheckpointsInt + iVar16) = 0;
    if (uVar21 == 0xffffffffffffffdc) {
      iVar16 = 0;
    }
    else {
      iVar16 = piVar4[0xc];
    }
    uVar23 = *(uint *)(iVar11 + 0xcc);
    lVar9 = (ulonglong)uVar23 + (ulonglong)*(uint *)(iVar11 + 0xd0);
    if (lVar9 == 0) {
      uVar23 = ((uint)(byte)((dVar29 <= dVar26) << 1) << 0x1c) >> 0x1d;
    }
    else if (dVar30 < dVar26) {
      if (dVar30 < dVar28) {
        uStack_9c = uVar23 ^ 0x80000000;
        uVar5 = (uint)lVar9;
        uStack_94 = uVar5 ^ 0x80000000;
        uVar23 = ((uint)(byte)(((double)((float)((double)(CONCAT44(local_a0,uVar23) ^ 0x80000000) -
                                                dVar31) /
                                        (float)((double)(CONCAT44(local_98,uVar5) ^ 0x80000000) -
                                               dVar31)) <= dVar26) << 1) << 0x1c) >> 0x1d;
      }
      else {
        uVar23 = 1;
      }
    }
    else {
      uVar23 = 0;
    }
    currentCheckpoint = uVar17 + 1 & uVar19;
    iVar15 = currentCheckpoint * 4;
    *(char **)(&codeCheckpointsStr + iVar15) = "SAI::distributeResources 28";
    *(undefined4 *)(&codeCheckpointsInt + iVar15) = 0;
    if (uVar23 == 0) {
      uStack_94 = *(uint *)(iVar11 + 0xd0) ^ 0x80000000;
      iVar15 = (int)((float)((double)(CONCAT44(local_98,*(uint *)(iVar11 + 0xd0)) ^ 0x80000000) -
                            dVar31) + *(float *)(*(int *)(iVar16 + 0xc) + 4));
      *(int *)(iVar11 + 0xd0) = iVar15;
    }
    else {
      uStack_9c = *(uint *)(iVar11 + 0xcc) ^ 0x80000000;
      iVar15 = (int)((float)((double)(CONCAT44(local_a0,*(uint *)(iVar11 + 0xcc)) ^ 0x80000000) -
                            dVar31) + **(float **)(iVar16 + 0xc));
      *(int *)(iVar11 + 0xcc) = iVar15;
    }
    local_90 = (longlong)iVar15;
    iVar15 = 0;
    fVar1 = 0.0;
    iVar24 = 0;
    while( true ) {
      dVar27 = (double)fVar1;
      iVar18 = (**(code **)(*IAISettings::instance + 0x34))();
      if (iVar18 <= iVar15) break;
      iVar15 = iVar15 + 1;
      pfVar6 = (float *)(*(int *)(iVar16 + 0xc) + iVar24);
      iVar24 = iVar24 + 4;
      fVar1 = (float)(dVar27 + (double)*pfVar6);
    }
    uVar19 = (**(code **)(*IAISettings::instance + 0x34))();
    uStack_94 = uVar19 ^ 0x80000000;
    uStack_9c = *(uint *)(iVar11 + 0xd4) ^ 0x80000000;
    uVar22 = (ulonglong)(LZCOUNT(uVar23) << 0x20) >> 0x25;
    iVar16 = (int)((float)((double)(CONCAT44(local_a0,*(uint *)(iVar11 + 0xd4)) ^ 0x80000000) -
                          dVar31) -
                  (float)(dVar27 / (double)(float)((double)(CONCAT44(local_98,uVar19) ^ 0x80000000)
                                                  - dVar31)));
    local_90 = (longlong)iVar16;
    *(int *)(iVar11 + 0xd4) = iVar16;
    BotInfo::assign(*(BotInfo **)(*(int *)(iVar11 + 0x54) + *(int *)(local_1b0 + 0xc) * 4),
                    &local_1b0,uVar23,iVar11);
    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    iVar16 = currentCheckpoint * 4;
    *(char **)(&codeCheckpointsStr + iVar16) = "SAI::distributeResources 29";
    *(undefined4 *)(&codeCheckpointsInt + iVar16) = 0;
  } while( true );
}


