// Original: spawnPlayer
// Cleaned: spawnPlayer
// Address: 0x08153A00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::spawnPlayer(dice::bf::BFPlayer*) */

undefined4 __thiscall dice::bf::GameServer::spawnPlayer(GameServer *this,BFPlayer *param_1)

{
  float fVar1;
  code *pcVar2;
  int *piVar3;
  float fVar4;
  int *piVar5;
  undefined ***pppuVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  BFSpawnGroup *this_00;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  BaseMatrix4 *pBVar14;
  undefined ***pppuVar15;
  ostream *poVar16;
  int iVar17;
  ICompositeObject *pIVar18;
  allocator *extraout_ECX;
  undefined1 *puVar19;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined1 *puVar20;
  undefined1 *puVar21;
  string *psVar22;
  string *psVar23;
  string *this_01;
  allocator *paVar24;
  undefined1 auStack_28c [8];
  string *local_284;
  undefined **local_280;
  int local_27c;
  undefined ***local_278;
  int *local_274;
  int *local_270;
  int *local_26c;
  undefined4 local_268;
  int *local_264;
  int *local_260;
  int local_25c;
  int *local_258;
  undefined4 local_254;
  Debug local_24c [16];
  ostream local_23c [224];
  undefined1 *local_15c [4];
  int local_14c;
  int local_13c;
  int local_138;
  int local_134;
  int local_12c;
  undefined4 local_128;
  undefined4 local_124;
  int local_11c [4];
  allocator local_10c [16];
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_ec [4];
  int local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_bc [4];
  undefined **local_ac [2];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  int local_8c;
  float local_88;
  int local_84;
  
  if (param_1 == (BFPlayer *)0x0) {
    return 0;
  }
  cVar7 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  if ((cVar7 == '\0') && (*(int *)(this + 0x58) != 1)) {
    return 0;
  }
  fVar1 = *(float *)(this + 0x4d8);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    fVar4 = (float)*(int *)(param_1 + 0x18c);
    if (fVar4 >= fVar1) {
      iVar9 = *(int *)this;
      uVar12 = (**(code **)(*(int *)param_1 + 0x48))
                         (param_1,(ushort)(fVar4 < fVar1) << 8 |
                                  (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                                  (ushort)(fVar4 == fVar1) << 0xe,0);
      (**(code **)(iVar9 + 0x334))(this,uVar12);
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x90) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    return 0;
  }
  iVar9 = *(int *)(this + 0x10);
  if ((((iVar9 == 2) || (iVar9 == 4)) || (iVar9 == 5)) &&
     (iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))
                        (ref2::world::scoreManager,*(int *)(param_1 + 0x7c),iVar9),
     *(int *)(iVar9 + 0x48) < 1)) {
    return 0;
  }
  puVar21 = auStack_28c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_15c[0] = &DAT_0871273c;
  local_254 = *(undefined4 *)(param_1 + 0x7c);
  std::
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::find(&local_13c);
  local_14c = local_13c;
  local_12c = *(int *)(this + 0x40);
  if (local_13c == local_12c) {
    paVar24 = local_10c;
    psVar22 = (string *)&local_fc;
    std::string::string((string *)local_11c,"USSoldier",paVar24);
    local_284 = (string *)(param_1 + 0x60);
    psVar23 = (string *)local_11c;
    std::string::assign(local_284);
    LOCK();
    piVar13 = (int *)(local_11c[0] + -4);
    this_01 = (string *)*piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    iVar9 = local_11c[0];
    if ((int)this_01 < 1) {
LAB_08154823:
      std::string::_Rep::_M_destroy((allocator *)(iVar9 + -0xc));
      psVar23 = psVar22;
      paVar24 = (allocator *)this_01;
    }
  }
  else {
    this_01 = (string *)&local_fc;
    paVar24 = extraout_ECX;
    std::string::string(this_01,(string *)(local_13c + 0x14));
    local_284 = (string *)(param_1 + 0x60);
    psVar23 = this_01;
    std::string::assign(local_284);
    LOCK();
    piVar13 = (int *)(local_fc + -4);
    iVar9 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psVar22 = (string *)local_11c;
      iVar9 = local_fc;
      goto LAB_08154823;
    }
  }
  (**(code **)(*(int *)param_1 + 0x1c))(param_1,psVar23,paVar24);
  std::string::append((string *)local_15c);
  std::string::append((string *)local_15c);
  uVar12 = *(undefined4 *)(param_1 + 0x90);
  iVar9 = getBFSpawnPointManager();
  this_00 = (BFSpawnGroup *)BFSpawnPointManager::getSpawnGroup(iVar9);
  if (this_00 == (BFSpawnGroup *)0x0) {
LAB_08153bb5:
    *(undefined4 *)(param_1 + 0x90) = 0;
    puVar21 = auStack_28c;
  }
  else {
    bVar8 = (bool)(**(code **)(*(int *)param_1 + 0x5c))(param_1,uVar12);
    uVar10 = (uint)bVar8;
    cVar7 = BFSpawnGroup::getActive(bVar8);
    if ((cVar7 == '\0') || (*(int *)this_00 != *(int *)(param_1 + 0x7c))) goto LAB_08153bb5;
    bVar8 = (bool)(**(code **)(*(int *)param_1 + 0x5c))(param_1,uVar10);
    local_264 = (int *)BFSpawnGroup::getSpawnPoint(this_00,bVar8);
    if (local_264 == (int *)0x0) goto LAB_08153bb5;
    puVar11 = (undefined4 *)
              (**(code **)(*ref2::world::objectManager + 0x7c))(ref2::world::objectManager);
    for (local_258 = (int *)*puVar11; local_258 != (int *)puVar11[1]; local_258 = local_258 + 1) {
      if ((*(int *)(*(int *)(*local_258 + 0x4c) + 0x208) == *(int *)(param_1 + 0x90)) &&
         (*(int *)(*local_258 + 0x174) != *(int *)(param_1 + 0x7c))) goto LAB_08153bb5;
    }
    local_268 = (**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                          (ref2::world::objectTemplateManager,local_284,local_258);
    local_fc = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_12c = 0;
    local_128 = 0;
    local_124 = 0;
    uVar12 = Game::getSpawnAtCameraPosition((Game *)this);
    if ((char)uVar12 == '\0') {
      local_270 = (int *)(**(code **)(*local_264 + 8))(local_264,ref2::world::IID_IObject,uVar12);
      if (local_270 == (int *)0x0) {
        ref2::formatString((ref2 *)&local_cc,"Failed to get position of spawnPoint",extraout_ECX_03)
        ;
        std::string::string((string *)&local_dc,"",(allocator *)local_ec);
        std::string::string((string *)local_11c,"",local_10c);
        ref2::Debug::Debug(local_24c,4,local_11c,0,&local_dc);
        std::operator<<(local_23c,(string *)&local_cc);
        ref2::Debug::~Debug(local_24c);
        LOCK();
        piVar13 = (int *)(local_11c[0] + -4);
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
        }
        LOCK();
        piVar13 = (int *)(local_dc + -4);
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_dc + -0xc));
        }
        LOCK();
        piVar13 = (int *)(local_cc + -4);
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_cc + -0xc));
LAB_08153d98:
          puVar21 = auStack_28c;
        }
      }
      else {
        pBVar14 = (BaseMatrix4 *)(**(code **)(*local_270 + 0x40))(local_270);
        ref2::getRotation<float>((ref2 *)&local_dc,pBVar14);
        local_c8 = local_d8;
        local_f8 = local_d8;
        local_cc = local_dc;
        local_fc = local_dc;
        local_c4 = local_d4;
        local_f4 = local_d4;
        piVar13 = (int *)(**(code **)(*local_270 + 0x38))(local_270);
        local_13c = *piVar13;
        local_138 = piVar13[1];
        local_134 = piVar13[2];
        pIVar18 = (ICompositeObject *)
                  (**(code **)(*local_270 + 8))(local_270,ref2::world::IID_IPlayerObject);
        iVar9 = ref2::world::getRootParent(pIVar18);
        puVar21 = auStack_28c;
        if ((iVar9 != 0) &&
           (local_274 = *(int **)(iVar9 + 0x60), puVar21 = auStack_28c, local_274 != (int *)0x0)) {
          iVar9 = *local_274;
          uVar12 = (**(code **)(*local_270 + 0x38))(local_270);
          (**(code **)(iVar9 + 0x74))(&local_cc,local_274,uVar12);
          local_12c = local_cc;
          puVar21 = &stack0xfffffd70;
          local_128 = local_c8;
          local_124 = local_c4;
        }
      }
      *(int *)(puVar21 + -0x1c) = local_fc;
      *(undefined4 *)(puVar21 + -0x2c) = local_268;
      *(GameServer **)(puVar21 + -0x30) = this;
      *(undefined4 *)(puVar21 + -0x18) = local_f8;
      *(undefined4 *)(puVar21 + -0x14) = local_f4;
      *(int *)(puVar21 + -0x28) = local_13c;
      *(int *)(puVar21 + -0x24) = local_138;
      *(undefined4 *)(puVar21 + -0xc) = 0;
      *(undefined4 *)(puVar21 + -0x10) = 1;
      *(int *)(puVar21 + -0x20) = local_134;
      *(undefined4 *)(puVar21 + -0x34) = 0x8153dfc;
      local_260 = (int *)createObjectOnAllClients();
      if (local_260 == (int *)0x0) {
        *(undefined4 *)(puVar21 + -4) = extraout_ECX_01;
        *(undefined4 *)(puVar21 + -8) = extraout_ECX_01;
        *(char **)(puVar21 + -0xc) = "failed to spawn player";
        *(int **)(puVar21 + -0x10) = local_bc;
        *(undefined4 *)(puVar21 + -0x14) = 0x81544dc;
        ref2::formatString(*(ref2 **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc));
        *(int **)(puVar21 + -8) = &local_dc;
        *(undefined1 **)(puVar21 + -0xc) = &DAT_08663f96;
        *(int **)(puVar21 + -0x10) = &local_cc;
        *(undefined4 *)(puVar21 + -0x14) = 0x81544f6;
        std::string::string(*(string **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc),
                            *(allocator **)(puVar21 + -8));
        *(int **)(puVar21 + -8) = local_11c;
        *(undefined1 **)(puVar21 + -0xc) = &DAT_08663f96;
        *(int **)(puVar21 + -0x10) = local_ec;
        *(undefined4 *)(puVar21 + -0x14) = 0x815450b;
        std::string::string(*(string **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc),
                            *(allocator **)(puVar21 + -8));
        *(int **)(puVar21 + -0x10) = &local_cc;
        *(undefined4 *)(puVar21 + -0x14) = 0;
        *(int **)(puVar21 + -0x18) = local_ec;
        *(undefined4 *)(puVar21 + -0x1c) = 4;
        *(Debug **)(puVar21 + -0x20) = local_24c;
        *(undefined4 *)(puVar21 + -0x24) = 0x8154525;
        ref2::Debug::Debug();
        *(int **)(puVar21 + -0xc) = local_bc;
        *(ostream **)(puVar21 + -0x10) = local_23c;
        *(undefined4 *)(puVar21 + -0x14) = 0x815453b;
        std::operator<<(*(ostream **)(puVar21 + -0x10),*(string **)(puVar21 + -0xc));
        *(Debug **)(puVar21 + -0x10) = local_24c;
        *(undefined4 *)(puVar21 + -0x14) = 0x8154546;
        ref2::Debug::~Debug(*(Debug **)(puVar21 + -0x10));
        LOCK();
        piVar13 = (int *)(local_ec[0] + -4);
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          *(int *)(puVar21 + -4) = local_ec[0];
          *(int *)(puVar21 + -8) = local_ec[0];
          *(allocator **)(puVar21 + -0xc) = local_10c;
          *(int *)(puVar21 + -0x10) = local_ec[0] + -0xc;
          *(undefined4 *)(puVar21 + -0x14) = 0x81545da;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar21 + -0x10));
        }
        LOCK();
        piVar13 = (int *)(local_cc + -4);
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          *(int *)(puVar21 + -4) = local_cc;
          *(int *)(puVar21 + -8) = local_cc;
          *(allocator **)(puVar21 + -0xc) = local_10c;
          *(int *)(puVar21 + -0x10) = local_cc + -0xc;
          *(undefined4 *)(puVar21 + -0x14) = 0x81545cc;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar21 + -0x10));
        }
        LOCK();
        piVar13 = (int *)(local_bc[0] + -4);
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          *(int *)(puVar21 + -4) = local_bc[0];
          *(int *)(puVar21 + -8) = local_bc[0];
          *(allocator **)(puVar21 + -0xc) = local_10c;
          *(int *)(puVar21 + -0x10) = local_bc[0] + -0xc;
          *(undefined4 *)(puVar21 + -0x14) = 0x81545be;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar21 + -0x10));
        }
        *(undefined4 *)(param_1 + 0x90) = 0;
        puVar19 = local_15c[0] + -0xc;
        LOCK();
        piVar13 = (int *)(local_15c[0] + -4);
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (0 < iVar9) {
          return 0;
        }
        *(undefined4 *)(puVar21 + -4) = 0xffffffff;
        *(undefined4 *)(puVar21 + -8) = 0xffffffff;
        puVar20 = puVar21 + -0xc;
        *(int **)(puVar21 + -0xc) = &local_8c;
        goto LAB_08153be1;
      }
      *(undefined4 *)(puVar21 + -4) = extraout_ECX_01;
      pppuVar15 = local_ac;
      *(undefined4 *)(puVar21 + -8) = extraout_ECX_01;
      iVar9 = *local_260;
      *(undefined1 ***)(puVar21 + -0xc) = local_15c;
      *(int **)(puVar21 + -0x10) = local_260;
      pcVar2 = *(code **)(iVar9 + 0x34);
      *(undefined4 *)(puVar21 + -0x14) = 0x8153e28;
      (*pcVar2)();
      iVar9 = *(int *)this;
      *(undefined4 *)(puVar21 + -0x10) = 0;
      *(undefined4 *)(puVar21 + -0x14) = 1;
      *(int **)(puVar21 + -0x18) = local_260;
      *(BFPlayer **)(puVar21 + -0x1c) = param_1;
      *(GameServer **)(puVar21 + -0x20) = this;
      pcVar2 = *(code **)(iVar9 + 0x6c);
      *(undefined4 *)(puVar21 + -0x24) = 0x8153e3f;
      (*pcVar2)();
      local_a4 = 0;
      local_ac[0] = &PTR_getType_086c7f88;
      local_a0 = 7;
      iVar9 = *(int *)param_1;
      *(BFPlayer **)(puVar21 + -0x10) = param_1;
      pcVar2 = *(code **)(iVar9 + 0x48);
      *(undefined4 *)(puVar21 + -0x14) = 0x8153e66;
      local_9c = (*pcVar2)();
      iVar9 = *(int *)this;
      *(undefined4 *)(puVar21 + -8) = 1;
      *(undefined ****)(puVar21 + -0xc) = pppuVar15;
      *(GameServer **)(puVar21 + -0x10) = this;
      pcVar2 = *(code **)(iVar9 + 0x210);
      *(undefined4 *)(puVar21 + -0x14) = 0x8153e7b;
      (*pcVar2)();
      param_1[0x79] = (BFPlayer)0x1;
      local_278 = *(undefined ****)(setup + 0x410);
      if (local_278 != (undefined ***)0x0) {
        *(undefined ****)(puVar21 + -4) = local_278;
        *(int **)(puVar21 + -8) = &local_cc;
        *(char **)(puVar21 + -0xc) = "spawnEvent";
        *(int **)(puVar21 + -0x10) = local_bc;
        *(undefined4 *)(puVar21 + -0x14) = 0x8153eb4;
        std::string::string(*(string **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc),
                            *(allocator **)(puVar21 + -8));
        *(BFPlayer **)(puVar21 + -8) = param_1;
        *(int **)(puVar21 + -0xc) = local_bc;
        *(undefined ****)(puVar21 + -0x10) = local_278;
        *(undefined4 *)(puVar21 + -0x14) = 0x8153ecb;
        EventLogger::beginEvent
                  (*(EventLogger **)(puVar21 + -0x10),*(string **)(puVar21 + -0xc),
                   *(IPlayer **)(puVar21 + -8));
        LOCK();
        piVar13 = (int *)(local_bc[0] + -4);
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        iVar17 = local_bc[0];
        if (iVar9 < 1) {
          *(int *)(puVar21 + -4) = local_bc[0];
          *(int *)(puVar21 + -8) = local_bc[0];
          *(int **)(puVar21 + -0xc) = &local_dc;
          *(int *)(puVar21 + -0x10) = local_bc[0] + -0xc;
          *(undefined4 *)(puVar21 + -0x14) = 0x81544b5;
          iVar17 = std::string::_Rep::_M_destroy(*(allocator **)(puVar21 + -0x10));
        }
        uVar12 = *(undefined4 *)(param_1 + 0x7c);
        *(int *)(puVar21 + -4) = iVar17;
        *(int **)(puVar21 + -8) = &local_cc;
        *(undefined **)(puVar21 + -0xc) = &DAT_08664088;
        *(int **)(puVar21 + -0x10) = local_bc;
        *(undefined4 *)(puVar21 + -0x14) = 0x8153f03;
        std::string::string(*(string **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc),
                            *(allocator **)(puVar21 + -8));
        *(undefined4 *)(puVar21 + -8) = uVar12;
        *(int **)(puVar21 + -0xc) = local_bc;
        *(undefined ****)(puVar21 + -0x10) = local_278;
        *(undefined4 *)(puVar21 + -0x14) = 0x8153f1a;
        EventLogger::addEventParam
                  (*(EventLogger **)(puVar21 + -0x10),*(string **)(puVar21 + -0xc),
                   *(int *)(puVar21 + -8));
        LOCK();
        piVar13 = (int *)(local_bc[0] + -4);
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          *(int *)(puVar21 + -4) = iVar9;
          *(int *)(puVar21 + -8) = iVar9;
          *(int **)(puVar21 + -0xc) = &local_dc;
          *(int *)(puVar21 + -0x10) = local_bc[0] + -0xc;
          *(undefined4 *)(puVar21 + -0x14) = 0x815449e;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar21 + -0x10));
        }
        pppuVar15 = local_278;
        *(undefined ****)(puVar21 + -0x10) = local_278;
        *(undefined4 *)(puVar21 + -0x14) = 0x8153f45;
        EventLogger::endEvent(*(EventLogger **)(puVar21 + -0x10));
      }
      local_25c = *(int *)(param_1 + 0x7c) * 0x100 + *(int *)(param_1 + 0x80);
      *(int *)(puVar21 + -4) = local_25c;
      *(int **)(puVar21 + -8) = &local_25c;
      *(GameServer **)(puVar21 + -0xc) = this + 0x4c;
      *(int **)(puVar21 + -0x10) = local_bc;
      *(undefined4 *)(puVar21 + -0x14) = 0x8153f74;
      std::
      _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
      ::find(*(int **)(puVar21 + -0x10));
      local_cc = *(int *)(this + 0x4c);
      if (local_bc[0] != local_cc) {
        *(int *)(puVar21 + -4) = local_bc[0];
        *(int *)(puVar21 + -8) = local_bc[0];
        iVar9 = *ref2::world::objectTemplateManager;
        *(int *)(puVar21 + -0xc) = local_bc[0] + 0x14;
        *(int **)(puVar21 + -0x10) = ref2::world::objectTemplateManager;
        pcVar2 = *(code **)(iVar9 + 0x1c);
        *(undefined4 *)(puVar21 + -0x14) = 0x8153fab;
        iVar9 = (*pcVar2)();
        if (iVar9 == 0) {
          *(undefined ****)(puVar21 + -4) = pppuVar15;
          *(int **)(puVar21 + -8) = &local_cc;
          *(undefined1 **)(puVar21 + -0xc) = &DAT_08663f96;
          *(int **)(puVar21 + -0x10) = &local_8c;
          *(undefined4 *)(puVar21 + -0x14) = 0x8154438;
          std::string::string(*(string **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc),
                              *(allocator **)(puVar21 + -8));
          *(int **)(puVar21 + -8) = local_ec;
          *(undefined1 **)(puVar21 + -0xc) = &DAT_08663f96;
          *(int **)(puVar21 + -0x10) = &local_dc;
          *(undefined4 *)(puVar21 + -0x14) = 0x8154453;
          std::string::string(*(string **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc),
                              *(allocator **)(puVar21 + -8));
          *(int **)(puVar21 + -0x10) = &local_8c;
          *(undefined4 *)(puVar21 + -0x14) = 0;
          *(int **)(puVar21 + -0x18) = &local_dc;
          *(undefined4 *)(puVar21 + -0x1c) = 4;
          *(Debug **)(puVar21 + -0x20) = local_24c;
          *(undefined4 *)(puVar21 + -0x24) = 0x815446d;
          ref2::Debug::Debug();
          *(char **)(puVar21 + -0xc) = "Unable to create the requested kit! ";
          *(ostream **)(puVar21 + -0x10) = local_23c;
          *(undefined4 *)(puVar21 + -0x14) = 0x8154481;
          poVar16 = std::operator<<(*(ostream **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc));
          *(int *)(puVar21 + -0xc) = local_bc[0] + 0x14;
          *(ostream **)(puVar21 + -0x10) = poVar16;
          *(undefined4 *)(puVar21 + -0x14) = 0x815448a;
          std::operator<<(*(ostream **)(puVar21 + -0x10),*(string **)(puVar21 + -0xc));
LAB_0815437b:
          *(Debug **)(puVar21 + -0x10) = local_24c;
          *(undefined4 *)(puVar21 + -0x14) = 0x8154386;
          ref2::Debug::~Debug(*(Debug **)(puVar21 + -0x10));
          LOCK();
          piVar13 = (int *)(local_dc + -4);
          iVar9 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            *(int *)(puVar21 + -4) = local_dc;
            *(int *)(puVar21 + -8) = local_dc;
            *(int **)(puVar21 + -0xc) = local_11c;
            *(int *)(puVar21 + -0x10) = local_dc + -0xc;
            *(undefined4 *)(puVar21 + -0x14) = 0x8154404;
            std::string::_Rep::_M_destroy(*(allocator **)(puVar21 + -0x10));
          }
          LOCK();
          piVar13 = (int *)(local_8c + -4);
          iVar9 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            *(int *)(puVar21 + -4) = local_8c;
            *(int *)(puVar21 + -8) = local_8c;
            *(int **)(puVar21 + -0xc) = local_11c;
            *(int *)(puVar21 + -0x10) = local_8c + -0xc;
            *(undefined4 *)(puVar21 + -0x14) = 0x81543f0;
            std::string::_Rep::_M_destroy(*(allocator **)(puVar21 + -0x10));
          }
          local_ac[0] = &PTR___cxa_pure_virtual_086c85f0;
          puVar19 = local_15c[0] + -0xc;
          LOCK();
          piVar13 = (int *)(local_15c[0] + -4);
          iVar9 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (0 < iVar9) {
            return 0;
          }
          *(int *)(puVar21 + -4) = iVar9;
          *(int *)(puVar21 + -8) = iVar9;
          puVar20 = puVar21 + -0xc;
          *(int **)(puVar21 + -0xc) = &local_8c;
          goto LAB_08153be1;
        }
        *(int *)(puVar21 + -0x1c) = local_fc;
        *(int *)(puVar21 + -0x2c) = iVar9;
        *(GameServer **)(puVar21 + -0x30) = this;
        *(undefined4 *)(puVar21 + -0x18) = local_f8;
        *(undefined4 *)(puVar21 + -0x14) = local_f4;
        *(int *)(puVar21 + -0x28) = local_13c;
        *(int *)(puVar21 + -0x24) = local_138;
        *(undefined4 *)(puVar21 + -0xc) = 0;
        *(undefined4 *)(puVar21 + -0x10) = 1;
        *(int *)(puVar21 + -0x20) = local_134;
        *(undefined4 *)(puVar21 + -0x34) = 0x8154013;
        piVar13 = (int *)createObjectOnAllClients();
        if (piVar13 == (int *)0x0) {
          iVar9 = *_DAT_0000004c;
          *(int **)(puVar21 + -0x10) = _DAT_0000004c;
          pcVar2 = *(code **)(iVar9 + 0xc);
          *(undefined4 *)(puVar21 + -0x14) = 0x8154304;
          iVar9 = (*pcVar2)();
          if (iVar9 != ref2::world::CID_KitTemplate) {
            *(int *)(puVar21 + -4) = iVar9;
            *(int **)(puVar21 + -8) = &local_cc;
            *(undefined1 **)(puVar21 + -0xc) = &DAT_08663f96;
            *(int **)(puVar21 + -0x10) = &local_8c;
            *(undefined4 *)(puVar21 + -0x14) = 0x8154332;
            std::string::string(*(string **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc),
                                *(allocator **)(puVar21 + -8));
            *(int **)(puVar21 + -8) = local_ec;
            *(undefined1 **)(puVar21 + -0xc) = &DAT_08663f96;
            *(int **)(puVar21 + -0x10) = &local_dc;
            *(undefined4 *)(puVar21 + -0x14) = 0x815434d;
            std::string::string(*(string **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc),
                                *(allocator **)(puVar21 + -8));
            *(int **)(puVar21 + -0x10) = &local_8c;
            *(undefined4 *)(puVar21 + -0x14) = 0;
            *(int **)(puVar21 + -0x18) = &local_dc;
            *(undefined4 *)(puVar21 + -0x1c) = 4;
            *(Debug **)(puVar21 + -0x20) = local_24c;
            *(undefined4 *)(puVar21 + -0x24) = 0x8154367;
            ref2::Debug::Debug();
            *(char **)(puVar21 + -0xc) = "Unable to create the requested kit!";
            *(ostream **)(puVar21 + -0x10) = local_23c;
            *(undefined4 *)(puVar21 + -0x14) = 0x815437b;
            std::operator<<(*(ostream **)(puVar21 + -0x10),*(char **)(puVar21 + -0xc));
            goto LAB_0815437b;
          }
        }
        else {
          *(int **)(puVar21 + -4) = piVar13;
          *(int **)(puVar21 + -8) = piVar13;
          iVar9 = *piVar13;
          *(undefined4 *)(puVar21 + -0xc) = ref2::world::IID_IPlayerObject;
          *(int **)(puVar21 + -0x10) = piVar13;
          pcVar2 = *(code **)(iVar9 + 8);
          *(undefined4 *)(puVar21 + -0x14) = 0x815402f;
          pppuVar15 = (undefined ***)(*pcVar2)();
          local_27c = *(int *)this;
          *(undefined4 *)(puVar21 + -0x10) = 1;
          iVar9 = *(int *)param_1;
          *(BFPlayer **)(puVar21 + -0x20) = param_1;
          pcVar2 = *(code **)(iVar9 + 0x3c);
          *(undefined4 *)(puVar21 + -0x24) = 0x8154049;
          uVar12 = (*pcVar2)();
          *(undefined4 *)(puVar21 + -0x14) = uVar12;
          *(BFPlayer **)(puVar21 + -0x18) = param_1;
          *(undefined ****)(puVar21 + -0x1c) = pppuVar15;
          *(GameServer **)(puVar21 + -0x20) = this;
          pcVar2 = *(code **)(local_27c + 0x40);
          *(undefined4 *)(puVar21 + -0x24) = 0x8154059;
          (*pcVar2)();
        }
        *(undefined4 *)(param_1 + 0x98) = 0xc61c3c00;
        *(undefined4 *)(param_1 + 0x8c) = 0xc61c3c00;
        iVar9 = *(int *)local_260[0x13];
        *(int **)(puVar21 + -0x10) = (int *)local_260[0x13];
        pcVar2 = *(code **)(iVar9 + 0xc);
        *(undefined4 *)(puVar21 + -0x14) = 0x815407f;
        iVar9 = (*pcVar2)();
        if (iVar9 != ref2::world::CID_BFSoldierTemplate) goto LAB_0815408e;
        *(undefined4 *)(puVar21 + -4) = extraout_ECX_02;
        *(undefined4 *)(puVar21 + -8) = extraout_ECX_02;
        iVar9 = *local_264;
        *(undefined4 *)(puVar21 + -0xc) = ref2::world::IID_IObject;
        *(int **)(puVar21 + -0x10) = local_264;
        pcVar2 = *(code **)(iVar9 + 8);
        *(undefined4 *)(puVar21 + -0x14) = 0x81541e0;
        iVar9 = (*pcVar2)();
        if (iVar9 == 0) goto LAB_0815408e;
        pppuVar15 = *(undefined ****)(iVar9 + 0x4c);
        if (pppuVar15 == (undefined ***)0x0) {
LAB_08154276:
          iVar9 = *local_260;
          *(int **)(puVar21 + -0x10) = local_260;
          pcVar2 = *(code **)(iVar9 + 0x38);
          *(undefined4 *)(puVar21 + -0x14) = 0x8154285;
          piVar13 = (int *)(*pcVar2)();
          local_8c = *piVar13;
          local_88 = (float)piVar13[1] + 1.0;
          local_84 = piVar13[2];
          iVar9 = *local_260;
          *(int **)(puVar21 + -0xc) = &local_8c;
          *(int **)(puVar21 + -0x10) = local_260;
          pcVar2 = *(code **)(iVar9 + 0x3c);
          *(undefined4 *)(puVar21 + -0x14) = 0x81542bf;
          (*pcVar2)();
          piVar13 = (int *)local_260[0x18];
          if (piVar13 != (int *)0x0) {
            *(undefined ****)(puVar21 + -4) = pppuVar15;
            *(undefined ****)(puVar21 + -8) = pppuVar15;
            iVar9 = *piVar13;
            *(int **)(puVar21 + -0xc) = &local_12c;
            *(int **)(puVar21 + -0x10) = piVar13;
            pcVar2 = *(code **)(iVar9 + 0x40);
            *(undefined4 *)(puVar21 + -0x14) = 0x81542e2;
            (*pcVar2)();
          }
        }
        else {
          if (*(char *)((int)pppuVar15 + 0x163) != '\0') {
            piVar13 = (int *)local_260[0x18];
            if (piVar13 != (int *)0x0) {
              *(undefined ****)(puVar21 + -4) = pppuVar15;
              *(undefined ****)(puVar21 + -8) = pppuVar15;
              local_88 = -3.0;
              local_8c = 0;
              local_84 = 0;
              iVar9 = *piVar13;
              *(int **)(puVar21 + -0xc) = &local_8c;
              *(int **)(puVar21 + -0x10) = piVar13;
              pcVar2 = *(code **)(iVar9 + 0x40);
              *(undefined4 *)(puVar21 + -0x14) = 0x8154238;
              (*pcVar2)();
              *(undefined4 *)(puVar21 + -0xc) = 1;
              *(int **)(puVar21 + -0x10) = local_260;
              *(undefined4 *)(puVar21 + -0x14) = 0x8154248;
              ref2::world::BFSoldier::setIsParachuting(SUB41(local_260,0));
            }
            goto LAB_0815408e;
          }
          if (*(char *)((int)pppuVar15 + 0x161) == '\0') {
            iVar9 = *(int *)param_1;
            *(BFPlayer **)(puVar21 + -0x10) = param_1;
            pcVar2 = *(code **)(iVar9 + 0x5c);
            *(undefined4 *)(puVar21 + -0x14) = 0x8154266;
            cVar7 = (*pcVar2)();
            if ((cVar7 == '\0') || (*(char *)((int)pppuVar15 + 0x162) == '\0')) goto LAB_08154276;
          }
          *(undefined ****)(puVar21 + -4) = pppuVar15;
          *(undefined4 *)(puVar21 + -8) = 1;
          *(BFPlayer **)(puVar21 + -0xc) = param_1;
          *(GameServer **)(puVar21 + -0x10) = this;
          *(undefined4 *)(puVar21 + -0x14) = 0x81542f1;
          toggleEntryPoint(*(GameServer **)(puVar21 + -0x10),*(BFPlayer **)(puVar21 + -0xc),
                           (bool)puVar21[-8]);
        }
LAB_0815408e:
        *(undefined4 *)(param_1 + 0x90) = 0;
        if (this[100] != (GameServer)0x0) {
          iVar9 = *(int *)param_1;
          *(BFPlayer **)(puVar21 + -0x10) = param_1;
          pcVar2 = *(code **)(iVar9 + 0x5c);
          *(undefined4 *)(puVar21 + -0x14) = 0x8154194;
          cVar7 = (*pcVar2)();
          pppuVar6 = ai::IBotManager::instance;
          if (cVar7 != '\0') {
            local_280 = *ai::IBotManager::instance;
            iVar9 = *(int *)param_1;
            *(BFPlayer **)(puVar21 + -0x10) = param_1;
            pcVar2 = *(code **)(iVar9 + 0x48);
            *(undefined4 *)(puVar21 + -0x14) = 0x81541b6;
            uVar12 = (*pcVar2)();
            this = *(GameServer **)(puVar21 + -0x10);
            *(undefined4 *)(puVar21 + -0xc) = uVar12;
            *(undefined ****)(puVar21 + -0x10) = pppuVar6;
            pcVar2 = (code *)local_280[0xd];
            *(undefined4 *)(puVar21 + -0x14) = 0x81541c3;
            (*pcVar2)();
            pppuVar15 = pppuVar6;
          }
        }
        iVar9 = *(int *)param_1;
        *(BFPlayer **)(puVar21 + -0x10) = param_1;
        pcVar2 = *(code **)(iVar9 + 0x5c);
        *(undefined4 *)(puVar21 + -0x14) = 0x81540ab;
        cVar7 = (*pcVar2)();
        if (cVar7 == '\0') {
          *(undefined ****)(puVar21 + -4) = pppuVar15;
          *(undefined4 *)(puVar21 + -8) = 0;
          *(undefined4 *)(puVar21 + -0xc) = 0;
          *(undefined4 *)(puVar21 + -0x10) = *(undefined4 *)(param_1 + 0x74);
          *(undefined4 *)(puVar21 + -0x14) = 0x8154183;
          ref2::world::FreeCamera::setDeathCamera
                    (*(FreeCamera **)(puVar21 + -0x10),(bool)puVar21[-0xc],
                     *(IObject **)(puVar21 + -8));
        }
        piVar13 = (int *)0x0;
        if (local_260 != (int *)0x0) {
          *(undefined4 *)(puVar21 + -4) = 0;
          *(undefined4 *)(puVar21 + -8) = 0;
          iVar9 = *local_260;
          *(undefined4 *)(puVar21 + -0xc) = ref2::world::IID_ICompositeObject;
          *(int **)(puVar21 + -0x10) = local_260;
          pcVar2 = *(code **)(iVar9 + 8);
          *(undefined4 *)(puVar21 + -0x14) = 0x81540d7;
          piVar13 = (int *)(*pcVar2)();
        }
        while (piVar5 = piVar13, piVar5 != (int *)0x0) {
          *(GameServer **)(puVar21 + -4) = this;
          iVar9 = *piVar5;
          *(undefined4 *)(puVar21 + -8) = 0xc4a4;
          *(undefined4 *)(puVar21 + -0xc) = 0xc4a4;
          *(int **)(puVar21 + -0x10) = piVar5;
          pcVar2 = *(code **)(iVar9 + 0x28);
          *(undefined4 *)(puVar21 + -0x14) = 0x81540f1;
          piVar13 = (int *)(*pcVar2)();
          if (piVar13 != (int *)0x0) goto LAB_0815411b;
          piVar3 = (int *)piVar5[0x14];
          piVar13 = (int *)0x0;
          if (piVar3 != (int *)0x0) {
            *(int **)(puVar21 + -4) = piVar5;
            *(int **)(puVar21 + -8) = piVar5;
            iVar9 = *piVar3;
            *(undefined4 *)(puVar21 + -0xc) = ref2::world::IID_ICompositeObject;
            *(int **)(puVar21 + -0x10) = piVar3;
            pcVar2 = *(code **)(iVar9 + 8);
            *(undefined4 *)(puVar21 + -0x14) = 0x8154110;
            piVar13 = (int *)(*pcVar2)();
          }
        }
        piVar13 = (int *)0x0;
LAB_0815411b:
        if (piVar13 != (int *)0x0) {
          *(int **)(puVar21 + -4) = piVar13;
          *(int **)(puVar21 + -8) = piVar13;
          iVar9 = *piVar13;
          *(int *)(puVar21 + -0xc) = local_138;
          *(int **)(puVar21 + -0x10) = piVar13;
          pcVar2 = *(code **)(iVar9 + 0xf8);
          *(undefined4 *)(puVar21 + -0x14) = 0x8154131;
          (*pcVar2)();
        }
        local_ac[0] = &PTR___cxa_pure_virtual_086c85f0;
        LOCK();
        piVar13 = (int *)(local_15c[0] + -4);
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          *(GameServer **)(puVar21 + -4) = this;
          *(GameServer **)(puVar21 + -8) = this;
          *(int **)(puVar21 + -0xc) = &local_8c;
          *(undefined1 **)(puVar21 + -0x10) = local_15c[0] + -0xc;
          *(undefined4 *)(puVar21 + -0x14) = 0x815416c;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar21 + -0x10));
        }
        return 1;
      }
      local_ac[0] = &PTR___cxa_pure_virtual_086c85f0;
    }
    else {
      piVar13 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager)
      ;
      piVar13 = (int *)(**(code **)(*piVar13 + 0x38))(piVar13);
      if (piVar13 == (int *)0x0) {
        local_26c = (int *)0x0;
        puVar21 = auStack_28c;
      }
      else {
        local_26c = (int *)(**(code **)(*piVar13 + 8))
                                     (piVar13,ref2::world::IID_IObject,extraout_ECX_00);
        puVar21 = auStack_28c;
        if (local_26c != (int *)0x0) {
          pBVar14 = (BaseMatrix4 *)(**(code **)(*local_26c + 0x40))(local_26c);
          ref2::getRotation<float>((ref2 *)&local_dc,pBVar14);
          local_c8 = local_d8;
          local_f8 = local_d8;
          local_cc = local_dc;
          local_c4 = local_d4;
          local_fc = local_dc;
          local_f4 = local_d4;
          piVar13 = (int *)(**(code **)(*local_26c + 0x38))(local_26c);
          local_13c = *piVar13;
          local_138 = piVar13[1];
          local_134 = piVar13[2];
          goto LAB_08153d98;
        }
      }
    }
  }
  puVar19 = local_15c[0] + -0xc;
  LOCK();
  piVar13 = (int *)(local_15c[0] + -4);
  iVar9 = *piVar13;
  *piVar13 = *piVar13 + -1;
  UNLOCK();
  if (0 < iVar9) {
    return 0;
  }
  *(GameServer **)(puVar21 + -4) = this;
  *(GameServer **)(puVar21 + -8) = this;
  puVar20 = puVar21 + -0xc;
  *(int **)(puVar21 + -0xc) = &local_8c;
LAB_08153be1:
  *(undefined1 **)(puVar20 + -4) = puVar19;
  *(undefined4 *)(puVar20 + -8) = 0x8153be7;
  std::string::_Rep::_M_destroy(*(allocator **)(puVar20 + -4));
  return 0;
}

