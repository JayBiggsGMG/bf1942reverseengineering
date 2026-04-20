// Original: distributeResources
// Cleaned: distributeResources
// Address: 0x08639A20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAI::distributeResources() */

void __thiscall dice::bf::ai::SAI::distributeResources(SAI *this)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  AIStrategicObjectManager *this_00;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  AIStrategicObject *pAVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int *piVar15;
  longdouble lVar16;
  undefined1 *puVar17;
  allocator *paVar18;
  float local_1d8;
  byte local_1c5;
  float local_1c4;
  float local_1c0;
  int local_1b8 [5];
  undefined1 local_1a4 [8];
  void *local_19c [4];
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  int local_17c [4];
  allocator local_16c [16];
  string local_15c [16];
  Debug local_14c [16];
  ostream local_13c [256];
  void *local_3c [4];
  void *local_2c [7];
  
  local_2c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0x10);
  *(void **)local_2c[0] = local_2c[0];
  *(void **)((int)local_2c[0] + 4) = local_2c[0];
  local_3c[0] = (void *)std::
                        __simple_alloc<std::_List_node<std::pair<float,int>>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  *(void **)local_3c[0] = local_3c[0];
  *(void **)((int)local_3c[0] + 4) = local_3c[0];
  local_1b8[3] = 0;
  local_1b8[4] = 0;
  local_1b8[1] = 0;
  local_1b8[2] = 0;
  local_1c5 = 1;
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  uVar4 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar5 = operator_new__(uVar4);
  if (pvVar5 == (void *)0x0) {
    uVar10 = extraout_ECX;
    std::string::string(local_15c,"",local_16c);
    paVar18 = (allocator *)&local_18c;
    puVar17 = &DAT_08663f96;
    std::string::string((string *)local_17c,"",paVar18);
    ref2::Debug::Debug(local_14c,4,(string *)local_17c,0,local_15c,puVar17,paVar18,uVar10);
    std::operator<<(local_13c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_14c);
    std::string::_Rep::_M_dispose((allocator *)(local_17c[0] + -0xc));
    std::string::~string(local_15c);
  }
  iVar6 = 0;
  if (0 < (int)uVar4) {
    do {
      *(undefined1 *)(iVar6 + (int)pvVar5) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar4);
  }
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "SAI::distributeResources 01";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
  local_19c[0] = (void *)std::
                         __simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>
                         ::allocate(1);
  *(void **)local_19c[0] = local_19c[0];
  *(void **)((int)local_19c[0] + 4) = local_19c[0];
  iVar6 = *(int *)(this + 4);
  fVar1 = *(float *)(*(int *)(iVar6 + 0x2c + *(int *)(iVar6 + 0x40) * 4) + 0x5c);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_1c4 = 0.0;
    local_1c0 = 1.0;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x2c + *(int *)(iVar6 + 0x40) * 4);
    fVar1 = *(float *)(iVar6 + 0x60);
    if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) &&
       (fVar1 = *(float *)(iVar6 + 100),
       (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40)) {
      local_1c0 = 0.0;
      local_1c4 = 1.0;
    }
    else {
      lVar16 = (longdouble)Strategy::getAggression(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
      local_1c0 = (float)lVar16;
      lVar16 = (longdouble)Strategy::getAggression(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
      local_1c4 = (float)((longdouble)_DAT_0866ebd4 - lVar16);
    }
  }
  local_1b8[0] = *(int *)(*(int *)(this + 0x48) + 8);
  uVar4 = checkpointPassed(char*)::mask;
  if (local_1b8[0] != *(int *)(this + 0x48)) {
    do {
      uVar11 = currentCheckpoint + 1 & uVar4;
      currentCheckpoint = uVar11;
      *(char **)(codeCheckpointsStr + uVar11 * 4) = "SAI::distributeResources 20";
      *(undefined4 *)(codeCheckpointsInt + uVar11 * 4) = 0;
      piVar15 = informationManager;
      if (*(int *)(*(int *)(local_1b8[0] + 0x10) * 4 + *(int *)(this + 0x54)) == 0) {
LAB_08639bb0:
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1b8);
        uVar4 = checkpointPassed(char*)::mask;
      }
      else {
        uVar4 = uVar11 + 1 & uVar4;
        currentCheckpoint = uVar4;
        *(char **)(codeCheckpointsStr + uVar4 * 4) = "SAI::distributeResources 24";
        *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
        piVar2 = (int *)**(undefined4 **)(*(int *)(local_1b8[0] + 0x10) * 4 + *(int *)(this + 0x54))
        ;
        uVar11 = (**(code **)(*piVar2 + 0xd0))(piVar2);
        uVar4 = checkpointPassed(char*)::mask;
        if (((uVar11 & 0xffff) == 0) ||
           (iVar6 = *piVar15 + (uVar11 & 0xffff) * 8,
           (uint)*(ushort *)(iVar6 + -2) != uVar11 >> 0x10)) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = *(int **)(iVar6 + -8);
        }
        if (piVar15 == (int *)0x0) goto LAB_08639bb0;
        uVar11 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
        currentCheckpoint = uVar11;
        *(char **)(codeCheckpointsStr + uVar11 * 4) = "SAI::distributeResources 25";
        *(undefined4 *)(codeCheckpointsInt + uVar11 * 4) = 0;
        pAVar7 = (AIStrategicObject *)
                 AIStrategicObjectManager::getStrategicObject
                           (this_00,*(int *)(*(int *)(*(int *)(local_1b8[0] + 0x10) * 4 +
                                                     *(int *)(this + 0x54)) + 0xc));
        if (pAVar7 == (AIStrategicObject *)0x0) {
          if (((uint)piVar15[4] >> 3 & 1) != 0) {
            iVar6 = 0;
            if (piVar15 != (int *)0xffffffdc) {
              iVar6 = piVar15[0xb];
            }
            if (iVar6 == 0) {
              iVar6 = -1;
              uVar10 = extraout_ECX_00;
            }
            else {
              piVar2 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
              iVar6 = (**(code **)(*piVar2 + 0x98))(piVar2,2,uVar4,uVar4);
              iVar6 = *(int *)(*(int *)(iVar6 + 0x14) + 4);
              uVar10 = extraout_ECX_01;
            }
            iVar12 = 0;
            if (piVar15 != (int *)0xffffffdc) {
              iVar12 = piVar15[0xc];
            }
            piVar2 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
            iVar12 = (**(code **)(*piVar2 + 0x98))(piVar2,3,uVar10,uVar10);
            iVar12 = *(int *)(*(int *)(iVar12 + 8) + 0x10);
            puVar9 = (undefined4 *)(**(code **)(*piVar15 + 0x1c))(piVar15);
            local_188 = puVar9[1];
            local_18c = *puVar9;
            local_184 = puVar9[2];
            pAVar7 = (AIStrategicObject *)
                     AIStrategicObjectManager::getClosestObject
                               (this_00,(Vec3 *)&local_18c,iVar12,iVar6,*(int *)(this + 0x1dc));
            if (pAVar7 != (AIStrategicObject *)0x0) {
              BotInfo::respawn(*(BotInfo **)
                                (*(int *)(local_1b8[0] + 0x10) * 4 + *(int *)(this + 0x54)),pAVar7,
                               this);
              goto LAB_08639e77;
            }
          }
          goto LAB_08639bb0;
        }
        AIStrategicObject::setAsPresentUnit((int)local_1a4,(int)pAVar7);
LAB_08639e77:
        uVar4 = checkpointPassed(char*)::mask;
        uVar11 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
        currentCheckpoint = uVar11;
        *(char **)(codeCheckpointsStr + uVar11 * 4) = "SAI::distributeResources 26";
        *(undefined4 *)(codeCheckpointsInt + uVar11 * 4) = 0;
        iVar6 = *(int *)(*(int *)(*(int *)(local_1b8[0] + 0x10) * 4 + *(int *)(this + 0x54)) + 8);
        if (*(int *)(pAVar7 + 0xec) != iVar6) {
          (**(code **)(*(int *)pAVar7 + 0x60))
                    (pAVar7,*(undefined4 *)(this + 0x1dc),*(int *)(local_1b8[0] + 0x10),iVar6);
          BotInfo::setLastOrderedSquare
                    (*(BotInfo **)(*(int *)(local_1b8[0] + 0x10) * 4 + *(int *)(this + 0x54)),
                     *(int *)(pAVar7 + 0xec));
          uVar11 = currentCheckpoint;
          uVar4 = checkpointPassed(char*)::mask;
        }
        iVar6 = 0;
        uVar11 = uVar11 + 1 & uVar4;
        *(char **)(codeCheckpointsStr + uVar11 * 4) = "SAI::distributeResources 27";
        *(undefined4 *)(codeCheckpointsInt + uVar11 * 4) = 0;
        if (piVar15 != (int *)0xffffffdc) {
          iVar6 = piVar15[0xc];
        }
        iVar12 = *(int *)(this + 0xc4) + *(int *)(this + 200);
        if (iVar12 == 0) {
          bVar14 = _DAT_086648e8 <= local_1c0;
        }
        else if (0.0 < local_1c0) {
          bVar14 = true;
          if (0.0 < local_1c4) {
            bVar14 = (float)*(int *)(this + 0xc4) / (float)iVar12 <= local_1c0;
          }
        }
        else {
          bVar14 = false;
        }
        uVar4 = uVar11 + 1 & uVar4;
        currentCheckpoint = uVar4;
        *(char **)(codeCheckpointsStr + uVar4 * 4) = "SAI::distributeResources 28";
        *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
        if (bVar14 == false) {
          *(int *)(this + 200) =
               (int)ROUND((float)*(int *)(this + 200) + *(float *)(*(int *)(iVar6 + 0xc) + 4));
        }
        else {
          *(int *)(this + 0xc4) =
               (int)ROUND((float)*(int *)(this + 0xc4) + **(float **)(iVar6 + 0xc));
        }
        iVar12 = *(int *)(this + 0xcc);
        local_1d8 = 0.0;
        for (iVar13 = 0; iVar8 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance)
            , iVar13 < iVar8; iVar13 = iVar13 + 1) {
          local_1d8 = local_1d8 + *(float *)(*(int *)(iVar6 + 0xc) + iVar13 * 4);
        }
        iVar6 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
        local_1c5 = bVar14 ^ 1;
        *(int *)(this + 0xcc) = (int)ROUND((float)iVar12 - local_1d8 / (float)iVar6);
        BotInfo::assign(*(BotInfo **)(*(int *)(local_1b8[0] + 0x10) * 4 + *(int *)(this + 0x54)),
                        (_Rb_tree_iterator *)local_1b8,bVar14,this);
        uVar4 = checkpointPassed(char*)::mask;
        currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
        *(char **)(codeCheckpointsStr + currentCheckpoint * 4) = "SAI::distributeResources 29";
        *(undefined4 *)(codeCheckpointsInt + currentCheckpoint * 4) = 0;
      }
    } while (local_1b8[0] != *(int *)(this + 0x48));
  }
  uVar4 = currentCheckpoint + 1 & uVar4;
  fVar1 = (float)(*(int *)(this + 200) + *(int *)(this + 0xc4) + *(int *)(this + 0xcc));
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "SAI::distributeResources 30";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
  fVar3 = _DAT_08679264;
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    this[0x215] = (SAI)0x0;
    this[0x214] = (SAI)0x0;
  }
  else {
    if (((float)*(int *)(this + 0xc4) / fVar1 <= local_1c0 * _DAT_08679264) || (local_1c5 != 0)) {
      this[0x215] = (SAI)0x0;
    }
    else {
      this[0x215] = (SAI)0x1;
      this[0x216] = (SAI)0x1;
    }
    if (((float)*(int *)(this + 200) / fVar1 <= fVar3 * local_1c4) || (local_1c5 == 0)) {
      this[0x214] = (SAI)0x0;
    }
    else {
      this[0x214] = (SAI)0x1;
      this[0x216] = (SAI)0x1;
    }
  }
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "SAI::distributeResources 31";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0;
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  std::_List_base<int,std::allocator<int>>::clear((_List_base<int,std::allocator<int>> *)local_19c);
  std::__default_alloc_template<true,0>::deallocate(local_19c[0],0xc);
  std::_List_base<std::pair<float,int>,std::allocator<std::pair<float,int>>>::clear
            ((_List_base<std::pair<float,int>,std::allocator<std::pair<float,int>>> *)local_3c);
  std::__default_alloc_template<true,0>::deallocate(local_3c[0],0x10);
  std::_List_base<std::pair<float,int>,std::allocator<std::pair<float,int>>>::clear
            ((_List_base<std::pair<float,int>,std::allocator<std::pair<float,int>>> *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x10);
  return;
}

