/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::prepareUpdate
 * Entry: 00626b10
 * Naming: semantic
 */


/* dice::bf::ai::SAI::prepareUpdate() */

void __thiscall dice::bf::ai::SAI::prepareUpdate(SAI *this)

{
  Bot *pBVar1;
  void *pvVar2;
  uint *puVar3;
  BotInfo *this_00;
  undefined8 uVar4;
  ulonglong uVar5;
  int *piVar6;
  char cVar8;
  int iVar7;
  int iVar9;
  SAI *pSVar10;
  undefined4 *puVar11;
  int *piVar12;
  double dVar13;
  SAI *local_13c;
  SAI *local_138;
  undefined1 auStack_134 [4];
  SAI *local_130;
  undefined1 auStack_12c [4];
  undefined4 local_128;
  SAI *local_124;
  undefined1 auStack_120 [4];
  undefined4 local_11c;
  SAI *local_118;
  int iStack_114;
  undefined4 local_110;
  undefined4 local_10c;
  string asStack_108 [12];
  string asStack_fc [12];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [208];
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar7 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0;
  *(char **)(&codeCheckpointsStr + iVar7) = "SAIUpdate_1";
  for (puVar11 = *(undefined4 **)(this + 0x6c);
      puVar11 != (undefined4 *)(*(int *)(this + 0x6c) + *(int *)(this + 0x70) * 4);
      puVar11 = puVar11 + 1) {
    pBVar1 = (Bot *)*puVar11;
    if (pBVar1 != (Bot *)0x0) {
      this_00 = operator_new(0x18);
      if (this_00 == (BotInfo *)0x0) {
        std::string::string(asStack_108,"");
        std::string::string(asStack_fc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_108,0,asStack_fc);
        std::operator<<(aoStack_d0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_f0);
        std::string::~string(asStack_fc);
        std::string::~string(asStack_108);
      }
      else {
        BotInfo::BotInfo(this_00,pBVar1);
      }
      iVar7 = (**(code **)(*(int *)pBVar1 + 0xe0))(pBVar1);
      *(BotInfo **)(*(int *)(this + 0x54) + iVar7 * 4) = this_00;
      cVar8 = (**(code **)(*(int *)pBVar1 + 0xbc))(pBVar1);
      if (cVar8 == '\0') {
        uVar4 = (**(code **)(*(int *)pBVar1 + 0xe0))(pBVar1);
        (**(code **)(*(int *)this + 0x14))(this,uVar4);
      }
      else {
        local_110 = (**(code **)(*(int *)pBVar1 + 0xe0))(pBVar1);
        local_130 = this + 100;
        local_10c = DAT_0094225c;
        std::__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::insert
                  (auStack_134,this + 0x60,&local_130,&local_110);
        (**(code **)(*(int *)pBVar1 + 0x15c))(pBVar1,1);
      }
      (**(code **)(*(int *)pBVar1 + 0xe0))(pBVar1);
      std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(&iStack_114);
    }
  }
  *(undefined4 *)(this + 0x70) = 0;
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar7 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar7) = "SAIUpdate_1_teleporting";
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0;
  clearSpawnsToPoints(this);
  for (pSVar10 = *(SAI **)(this + 0x110); pSVar10 != this + 0x10c; pSVar10 = *(SAI **)(pSVar10 + 4))
  {
    handleTeleportingBot(this,*(int *)(pSVar10 + 8));
  }
  local_124 = this + 0x10c;
  local_128 = *(undefined4 *)(this + 0x110);
  std::__list_deleter<int,std::allocator<int>>::erase
            (auStack_12c,this + 0x108,&local_128,&local_124);
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar7 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar7) = "SAIUpdate_1_dead";
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0;
  for (pSVar10 = *(SAI **)(this + 0xf8); pSVar10 != this + 0xf4; pSVar10 = *(SAI **)(pSVar10 + 4)) {
    handleDeadBot(this,*(int *)(pSVar10 + 8));
  }
  local_118 = this + 0xf4;
  local_11c = *(undefined4 *)(this + 0xf8);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_120,this + 0xf0,&local_11c,&local_118)
  ;
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar7 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar7) = "SAIUpdate_1_Streangths";
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0;
  dVar13 = 1.0;
  *(float *)(this + 0x1c4) = 0.0;
  *(float *)(this + 0x1dc) = 0.0;
  *(float *)(this + 0x1c8) = 0.0;
  *(float *)(this + 0x1e0) = 0.0;
  *(float *)(this + 0x1cc) = 0.0;
  *(float *)(this + 0x1e4) = 0.0;
  *(float *)(this + 0x1d0) = 0.0;
  *(float *)(this + 0x1e8) = 0.0;
  *(float *)(this + 0x1d4) = 0.0;
  *(float *)(this + 0x1ec) = 0.0;
  *(float *)(this + 0x1d8) = 0.0;
  *(float *)(this + 0x1f0) = 0.0;
  for (piVar12 = *(int **)(this + 0x54);
      piVar12 != (int *)(*(int *)(this + 0x54) + *(int *)(this + 0x58) * 4); piVar12 = piVar12 + 1)
  {
    if (((undefined4 *)*piVar12 != (undefined4 *)0x0) &&
       (cVar8 = (**(code **)(**(int **)*piVar12 + 0xbc))(), cVar8 == '\0')) {
      uVar5 = (**(code **)(**(int **)*piVar12 + 0xd0))();
      if (((uVar5 & 0xffff) == 0) ||
         (puVar3 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
        uVar5 = 0;
      }
      else {
        uVar5 = (ulonglong)*puVar3;
      }
      if ((uVar5 != 0) && (iVar7 = (int)uVar5, (*(uint *)(iVar7 + 0x10) & 8) != 0)) {
        if (uVar5 == 0xffffffffffffffdc) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(int *)(iVar7 + 0x30);
        }
        *(undefined4 *)(this + 0x1c4) = **(undefined4 **)(iVar9 + 8);
        *(undefined4 *)(this + 0x1c8) = *(undefined4 *)(*(int *)(iVar9 + 8) + 4);
        *(undefined4 *)(this + 0x1cc) = *(undefined4 *)(*(int *)(iVar9 + 8) + 8);
        *(undefined4 *)(this + 0x1d0) = *(undefined4 *)(*(int *)(iVar9 + 8) + 0xc);
        *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(*(int *)(iVar9 + 8) + 0x10);
        *(undefined4 *)(this + 0x1d8) = *(undefined4 *)(*(int *)(iVar9 + 8) + 0x14);
        if (uVar5 == 0xffffffffffffffdc) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = *(int **)(iVar7 + 0x24);
        }
        iVar7 = (**(code **)(*piVar6 + 0x40))();
        *(float *)(this + iVar7 * 4 + 0x1dc) =
             (float)((double)*(float *)(this + iVar7 * 4 + 0x1dc) + dVar13);
      }
    }
  }
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar7 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar7) = "SAIUpdate_2";
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0;
  pSVar10 = *(SAI **)(this + 0x68);
  while (pSVar10 != this + 100) {
    puVar11 = *(undefined4 **)(*(int *)(this + 0x54) + *(int *)(pSVar10 + 8) * 4);
    if (puVar11 == (undefined4 *)0x0) {
      local_138 = pSVar10;
      std::__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::erase
                (&local_13c,this + 0x60,&local_138);
      pSVar10 = local_13c;
    }
    else {
      pBVar1 = (Bot *)*puVar11;
      cVar8 = (**(code **)(*IAISettings::instance + 0x48))();
      if (cVar8 != '\0') {
        BotSpawner::findSuitableSpawnGroup
                  ((float *)(this + 0x194),(float *)(this + 0x1ac),(float *)(this + 0x1c4),
                   (float *)(this + 0x1dc),*(int *)(pSVar10 + 0xc),pBVar1);
      }
      pSVar10 = *(SAI **)(pSVar10 + 4);
    }
  }
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar7 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar7) = "SAIUpdate_3";
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0;
  for (puVar11 = *(undefined4 **)(this + 0x78);
      puVar11 != (undefined4 *)(*(int *)(this + 0x78) + *(int *)(this + 0x7c) * 4);
      puVar11 = puVar11 + 1) {
    iVar7 = (**(code **)(*(int *)*puVar11 + 0xe0))();
    if (*(int *)(*(int *)(this + 0x54) + iVar7 * 4) != 0) {
      iVar7 = (**(code **)(*(int *)*puVar11 + 0xe0))();
      BotInfo::remove(*(BotInfo **)(*(int *)(this + 0x54) + iVar7 * 4),this);
      iVar7 = (**(code **)(*(int *)*puVar11 + 0xe0))();
      pvVar2 = *(void **)(*(int *)(this + 0x54) + iVar7 * 4);
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      iVar7 = (**(code **)(*(int *)*puVar11 + 0xe0))();
      *(undefined4 *)(*(int *)(this + 0x54) + iVar7 * 4) = 0;
    }
  }
  *(undefined4 *)(this + 0x7c) = 0;
  return;
}


