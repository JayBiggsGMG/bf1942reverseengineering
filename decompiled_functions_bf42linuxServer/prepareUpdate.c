// Original: prepareUpdate
// Cleaned: prepareUpdate
// Address: 0x0863C280


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAI::prepareUpdate() */

void __thiscall dice::bf::ai::SAI::prepareUpdate(SAI *this)

{
  Bot *pBVar1;
  void *pvVar2;
  char cVar3;
  Bot *pBVar4;
  SAI *__n;
  int *piVar5;
  undefined4 *puVar6;
  BotInfo *this_00;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  int iVar10;
  SAI *extraout_EDX;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 *__src;
  Bot *pBVar14;
  undefined1 *puVar15;
  SAI *pSVar16;
  allocator *paVar17;
  SAI *pSVar18;
  undefined4 local_164;
  undefined4 local_160;
  SAI *local_15c [4];
  SAI *local_14c [4];
  SAI *local_13c [4];
  int *local_12c [4];
  int *local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar8;
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAIUpdate_1";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
  pBVar4 = *(Bot **)(this + 100);
  pBVar14 = *(Bot **)(this + 0x68);
  if (pBVar4 != pBVar14) {
    do {
      pBVar1 = *(Bot **)pBVar4;
      if (pBVar1 != (Bot *)0x0) {
        this_00 = operator_new(0x18);
        pBVar14 = pBVar1;
        BotInfo::BotInfo(this_00,pBVar1);
        if (this_00 == (BotInfo *)0x0) {
          paVar17 = (allocator *)local_14c;
          uVar7 = extraout_ECX;
          std::string::string((string *)local_11c,"",(allocator *)local_12c);
          puVar15 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar17);
          pBVar14 = (Bot *)local_15c;
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar15,paVar17,uVar7);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_13c[0] + -0xc));
          std::string::~string((string *)local_11c);
        }
        iVar10 = (**(code **)(*(int *)pBVar1 + 0xe0))(pBVar1,pBVar14);
        *(BotInfo **)(iVar10 * 4 + *(int *)(this + 0x54)) = this_00;
        cVar3 = (**(code **)(*(int *)pBVar1 + 0xbc))(pBVar1);
        if (cVar3 == '\0') {
          iVar10 = *(int *)this;
          uVar7 = (**(code **)(*(int *)pBVar1 + 0xe0))(pBVar1);
          (**(code **)(iVar10 + 0x14))(this,uVar7);
        }
        else {
          local_164 = (**(code **)(*(int *)pBVar1 + 0xe0))(pBVar1);
          local_160 = 0xffffffff;
          local_14c[0] = *(SAI **)(this + 0x60);
          local_15c[0] = (SAI *)std::list<std::pair<int,int>,std::allocator<std::pair<int,int>>>::
                                _M_create_node((list<std::pair<int,int>,std::allocator<std::pair<int,int>>>
                                                *)(this + 0x60),(pair *)&local_164);
          *(SAI **)local_15c[0] = local_14c[0];
          *(int *)(local_15c[0] + 4) = *(int *)((int)local_14c[0] + 4);
          **(int **)((int)local_14c[0] + 4) = (int)local_15c[0];
          *(SAI **)((int)local_14c[0] + 4) = local_15c[0];
          (**(code **)(*(int *)pBVar1 + 0x15c))(pBVar1,1);
        }
        (**(code **)(*(int *)pBVar1 + 0xe0))(pBVar1);
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
                  ((int *)local_15c);
        pBVar14 = *(Bot **)(this + 0x68);
      }
      pBVar4 = pBVar4 + 4;
    } while (pBVar4 != pBVar14);
    pBVar4 = *(Bot **)(this + 100);
  }
  __n = (SAI *)(*(int *)(this + 0x68) - (int)pBVar14);
  uVar8 = (int)pBVar14 - (int)pBVar4;
  pSVar18 = this;
  memmove(pBVar4,pBVar14,(size_t)__n);
  *(uint *)(this + 0x68) = *(int *)(this + 0x68) - (uVar8 & 0xfffffffc);
  uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar8;
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAIUpdate_1_teleporting";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
  clearSpawnsToPoints(this);
  local_15c[0] = (SAI *)**(int **)(this + 0xf0);
  local_14c[0] = *(SAI **)(this + 0xf0);
  if (local_15c[0] != local_14c[0]) {
    do {
      pBVar14 = *(Bot **)(local_15c[0] + 8);
      __n = local_15c[0];
      pSVar18 = local_15c[0];
      handleTeleportingBot(this,(int)pBVar14);
      local_15c[0] = *(SAI **)local_15c[0];
      local_14c[0] = *(SAI **)(this + 0xf0);
    } while (local_15c[0] != local_14c[0]);
  }
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0xf0));
  uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar8;
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAIUpdate_1_dead";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
  local_14c[0] = (SAI *)**(int **)(this + 0xe8);
  local_13c[0] = *(SAI **)(this + 0xe8);
  if (local_14c[0] != local_13c[0]) {
    do {
      pBVar14 = *(Bot **)(local_14c[0] + 8);
      __n = local_14c[0];
      pSVar18 = local_14c[0];
      handleDeadBot(this,(int)pBVar14);
      local_14c[0] = *(SAI **)local_14c[0];
      local_13c[0] = *(SAI **)(this + 0xe8);
    } while (local_14c[0] != local_13c[0]);
  }
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0xe8));
  iVar10 = 0;
  uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar8;
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAIUpdate_1_Streangths";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
  do {
    *(undefined4 *)(this + iVar10 * 4 + 0x1a4) = 0;
    *(undefined4 *)(this + iVar10 * 4 + 0x1bc) = 0;
    iVar10 = iVar10 + 1;
  } while (iVar10 < 6);
  piVar5 = *(int **)(this + 0x54);
  piVar12 = *(int **)(this + 0x58);
  if (piVar5 != piVar12) {
    do {
      if ((undefined4 *)*piVar5 != (undefined4 *)0x0) {
        piVar12 = *(int **)*piVar5;
        cVar3 = (**(code **)(*piVar12 + 0xbc))(piVar12,pBVar14,__n,pSVar18);
        piVar12 = informationManager;
        if (cVar3 == '\0') {
          uVar8 = (**(code **)(**(int **)*piVar5 + 0xd0))(*(int **)*piVar5);
          if (((uVar8 & 0xffff) == 0) ||
             (iVar10 = *piVar12 + (uVar8 & 0xffff) * 8,
             (uint)*(ushort *)(iVar10 + -2) != uVar8 >> 0x10)) {
            iVar10 = 0;
          }
          else {
            iVar10 = *(int *)(iVar10 + -8);
          }
          if (iVar10 == 0) {
            piVar12 = *(int **)(this + 0x58);
          }
          else if ((*(uint *)(iVar10 + 0x10) >> 3 & 1) == 0) {
            piVar12 = *(int **)(this + 0x58);
          }
          else {
            iVar13 = 0;
            if (iVar10 != -0x24) {
              iVar13 = *(int *)(iVar10 + 0x30);
            }
            iVar11 = 0;
            do {
              *(undefined4 *)(this + iVar11 * 4 + 0x1a4) =
                   *(undefined4 *)(*(int *)(iVar13 + 8) + iVar11 * 4);
              iVar11 = iVar11 + 1;
            } while (iVar11 < 6);
            piVar12 = (int *)0x0;
            if (iVar10 != -0x24) {
              piVar12 = *(int **)(iVar10 + 0x24);
            }
            iVar10 = (**(code **)(*piVar12 + 0x40))(piVar12);
            *(float *)(this + iVar10 * 4 + 0x1bc) =
                 *(float *)(this + iVar10 * 4 + 0x1bc) + _DAT_0866ebd4;
            piVar12 = *(int **)(this + 0x58);
          }
        }
        else {
          piVar12 = *(int **)(this + 0x58);
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar12);
  }
  uVar8 = checkpointPassed(char*)::mask;
  uVar9 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar9;
  *(char **)(codeCheckpointsStr + uVar9 * 4) = "SAIUpdate_2";
  *(undefined4 *)(codeCheckpointsInt + uVar9 * 4) = 0;
  local_13c[0] = (SAI *)**(int **)(this + 0x60);
  local_12c[0] = *(int **)(this + 0x60);
  if (local_13c[0] != (SAI *)local_12c[0]) {
    do {
      pSVar16 = IAISettings::instance;
      puVar6 = *(undefined4 **)(*(int *)((int)local_13c[0] + 8) * 4 + *(int *)(this + 0x54));
      if (puVar6 == (undefined4 *)0x0) {
        piVar5 = *(int **)local_13c[0];
        piVar12 = *(int **)((int)local_13c[0] + 4);
        piVar5[1] = (int)piVar12;
        *piVar12 = (int)piVar5;
        pBVar14 = (Bot *)0x10;
        pSVar18 = pSVar16;
        local_11c[0] = (int *)local_13c[0];
        std::__default_alloc_template<true,0>::deallocate(local_13c[0],0x10);
        __n = pSVar16;
        local_13c[0] = (SAI *)piVar5;
      }
      else {
        pBVar4 = (Bot *)*puVar6;
        cVar3 = (**(code **)(*(int *)IAISettings::instance + 0x48))
                          (IAISettings::instance,pBVar14,__n,pSVar18);
        if (cVar3 != '\0') {
          __n = extraout_EDX;
          pSVar18 = extraout_EDX;
          BotSpawner::findSuitableSpawnGroup
                    ((float *)(this + 0x174),(float *)(this + 0x18c),(float *)(this + 0x1a4),
                     (float *)(this + 0x1bc),*(int *)((int)local_13c[0] + 0xc),pBVar4);
          pBVar14 = pBVar4;
        }
        local_13c[0] = *(SAI **)local_13c[0];
      }
      local_12c[0] = *(int **)(this + 0x60);
      uVar9 = currentCheckpoint;
      uVar8 = checkpointPassed(char*)::mask;
    } while (local_13c[0] != (SAI *)local_12c[0]);
  }
  uVar8 = uVar9 + 1 & uVar8;
  currentCheckpoint = uVar8;
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAIUpdate_3";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
  puVar6 = *(undefined4 **)(this + 0x70);
  __src = *(undefined4 **)(this + 0x74);
  if (puVar6 != __src) {
    do {
      iVar10 = (**(code **)(*(int *)*puVar6 + 0xe0))((int *)*puVar6);
      if (*(int *)(iVar10 * 4 + *(int *)(this + 0x54)) != 0) {
        iVar10 = (**(code **)(*(int *)*puVar6 + 0xe0))((int *)*puVar6);
        BotInfo::remove(*(BotInfo **)(iVar10 * 4 + *(int *)(this + 0x54)),(char *)this);
        iVar10 = (**(code **)(*(int *)*puVar6 + 0xe0))((int *)*puVar6);
        pvVar2 = *(void **)(iVar10 * 4 + *(int *)(this + 0x54));
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
        }
        iVar10 = (**(code **)(*(int *)*puVar6 + 0xe0))((int *)*puVar6);
        *(undefined4 *)(iVar10 * 4 + *(int *)(this + 0x54)) = 0;
      }
      puVar6 = puVar6 + 1;
      __src = *(undefined4 **)(this + 0x74);
    } while (puVar6 != __src);
    puVar6 = *(undefined4 **)(this + 0x70);
  }
  memmove(puVar6,__src,*(int *)(this + 0x74) - (int)__src);
  *(uint *)(this + 0x74) = *(int *)(this + 0x74) - ((int)__src - (int)puVar6 & 0xfffffffcU);
  return;
}

