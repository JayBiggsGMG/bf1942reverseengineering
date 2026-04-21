// Original: createPlayer
// Cleaned: createPlayer
// Address: 0x08138150


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::createPlayer(std::string const&, int, int, dice::ref2::Pos3 const&,
   dice::ref2::Vec3 const&, bool) */

BFPlayer * __thiscall
dice::bf::GameServer::createPlayer
          (GameServer *this,string *param_1,int param_2,int param_3,Pos3 *param_4,Vec3 *param_5,
          bool param_6)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  BFPlayer *this_00;
  int iVar4;
  uint uVar5;
  IPlayerObject *pIVar6;
  size_t sVar7;
  undefined4 *puVar8;
  allocator *paVar9;
  allocator *extraout_ECX;
  int iVar10;
  allocator *extraout_ECX_00;
  allocator *paVar11;
  allocator *extraout_ECX_01;
  int extraout_ECX_02;
  allocator *extraout_ECX_03;
  allocator **ppaVar12;
  allocator *paVar13;
  allocator *paVar14;
  allocator *local_194;
  int local_18c [4];
  allocator *local_17c;
  undefined4 local_178;
  undefined4 local_174;
  allocator *local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int local_15c [4];
  Debug local_14c [16];
  ostream local_13c [224];
  allocator *local_5c [4];
  allocator *local_4c [4];
  allocator *local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x14) < *(int *)(this + 0x1c)) {
    std::string::string((string *)local_2c,param_1,0,0x17);
    this_00 = (BFPlayer *)
              (**(code **)(*ref2::world::playerManager + 0x44))
                        (ref2::world::playerManager,ref2::world::CID_BFPlayer,(string *)local_2c,
                         param_3);
    paVar11 = extraout_ECX;
    if (this_00 == (BFPlayer *)0x0) {
      ref2::formatString((ref2 *)local_4c,"_%d",param_3,0);
      paVar14 = (allocator *)local_3c;
      std::operator+((string *)paVar14,(string *)local_2c);
      ppaVar12 = ref2::world::CID_BFPlayer;
      paVar13 = (allocator *)param_3;
      this_00 = (BFPlayer *)
                (**(code **)(*ref2::world::playerManager + 0x44))
                          (ref2::world::playerManager,ref2::world::CID_BFPlayer,paVar14,param_3);
      LOCK();
      paVar11 = local_3c[0] + -4;
      iVar10 = *(int *)paVar11;
      *(int *)paVar11 = *(int *)paVar11 + -1;
      UNLOCK();
      if (iVar10 < 1) {
        ppaVar12 = local_5c;
        paVar13 = local_3c[0];
        std::string::_Rep::_M_destroy(local_3c[0] + -0xc);
        paVar14 = local_3c[0];
      }
      LOCK();
      paVar11 = local_4c[0] + -4;
      paVar9 = *(allocator **)paVar11;
      *(int *)paVar11 = *(int *)paVar11 + -1;
      UNLOCK();
      if ((int)paVar9 < 1) {
        ppaVar12 = local_5c;
        paVar14 = paVar9;
        paVar13 = paVar9;
        paVar9 = (allocator *)std::string::_Rep::_M_destroy(local_4c[0] + -0xc);
      }
      if (this_00 == (BFPlayer *)0x0) {
        local_194 = (allocator *)0x0;
        do {
          ref2::formatString((ref2 *)local_4c,"_%d",local_194,paVar9);
          std::operator+((string *)local_5c,(string *)local_2c);
          paVar14 = (allocator *)local_5c;
          ppaVar12 = ref2::world::CID_BFPlayer;
          paVar13 = (allocator *)param_3;
          this_00 = (BFPlayer *)
                    (**(code **)(*ref2::world::playerManager + 0x44))
                              (ref2::world::playerManager,ref2::world::CID_BFPlayer,paVar14,param_3)
          ;
          LOCK();
          paVar11 = local_5c[0] + -4;
          iVar10 = *(int *)paVar11;
          *(int *)paVar11 = *(int *)paVar11 + -1;
          UNLOCK();
          if (iVar10 < 1) {
            ppaVar12 = local_3c;
            paVar14 = local_5c[0];
            paVar13 = local_5c[0];
            std::string::_Rep::_M_destroy(local_5c[0] + -0xc);
          }
          LOCK();
          paVar11 = local_4c[0] + -4;
          iVar10 = *(int *)paVar11;
          *(int *)paVar11 = *(int *)paVar11 + -1;
          UNLOCK();
          if (iVar10 < 1) {
            ppaVar12 = local_3c;
            paVar14 = local_4c[0];
            paVar13 = local_4c[0];
            std::string::_Rep::_M_destroy(local_4c[0] + -0xc);
          }
          paVar9 = local_194 + 1;
          local_194 = paVar9;
        } while (this_00 == (BFPlayer *)0x0);
      }
      (**(code **)(*(int *)this_00 + 0x1c))(this_00,ppaVar12,paVar14,paVar13);
      std::string::assign((string *)local_2c);
      paVar11 = extraout_ECX_03;
    }
    paVar14 = (allocator *)local_4c;
    std::string::string((string *)local_5c,"MultiPlayerFreeCamera",paVar14);
    iVar4 = (**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                      (ref2::world::objectTemplateManager,(string *)local_5c,paVar14,paVar11);
    LOCK();
    paVar13 = local_5c[0] + -4;
    iVar10 = *(int *)paVar13;
    *(int *)paVar13 = *(int *)paVar13 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      paVar14 = local_5c[0];
      paVar11 = local_5c[0];
      std::string::_Rep::_M_destroy(local_5c[0] + -0xc);
      iVar10 = extraout_ECX_02;
    }
    if (iVar4 != 0) {
      if (this[0x201] == (GameServer)0x1) {
        fVar2 = *(float *)(this + 0x208);
        if (fVar2 <= *(float *)(this + 0x210)) {
          fVar2 = *(float *)(this + 0x210) + *(float *)(this + 0x214);
        }
      }
      else {
        fVar2 = *(float *)(this + 0x204);
      }
      fVar3 = _DAT_08674600;
      if ((fVar2 <= _DAT_08674600) && (fVar3 = fVar2, fVar2 < 0.0)) {
        fVar3 = 0.0;
      }
      *(float *)(this_00 + 0x8c) = fVar3;
      if ((param_2 == 0) ||
         (paVar13 = (allocator *)this, paVar9 = (allocator *)this, this[0x2b8] == (GameServer)0x1))
      {
        param_2 = (**(code **)(*ref2::world::playerManager + 0x60))
                            (ref2::world::playerManager,*(undefined4 *)(this + 700),
                             *(undefined4 *)(this + 0x2c0));
        paVar13 = paVar14;
        paVar9 = paVar11;
      }
      BFPlayer::setTeam(this_00,param_2);
      uVar5 = (**(code **)(*ref2::io::networkManager + 0x10))
                        (ref2::io::networkManager,this_00,paVar13,paVar9);
      local_17c = *(allocator **)param_4;
      local_178 = *(undefined4 *)(param_4 + 4);
      local_174 = *(undefined4 *)(param_4 + 8);
      if (!param_6) {
        paVar9 = local_17c;
        puVar8 = (undefined4 *)Setup::getBeforeSpawnCameraPosition(setup,*(int *)(this_00 + 0x7c));
        local_178 = puVar8[1];
        local_174 = puVar8[2];
        paVar13 = local_17c;
        local_17c = (allocator *)*puVar8;
      }
      local_164 = local_174;
      local_16c = local_17c;
      local_168 = local_178;
      pIVar6 = (IPlayerObject *)
               createObjectOnAllClients
                         (this,iVar4,local_17c,local_178,local_174,*(undefined4 *)param_5,
                          *(undefined4 *)(param_5 + 4),*(undefined4 *)(param_5 + 8),1,
                          (uVar5 & 0xffff) + 1,paVar13,paVar9);
      paVar11 = extraout_ECX_00;
      if (pIVar6 == (IPlayerObject *)0x0) {
        ref2::formatString((ref2 *)&local_16c,"Failed to create default entryPointObject",
                           extraout_ECX_00,extraout_ECX_00);
        std::string::string((string *)local_15c,"",(allocator *)local_5c);
        std::string::string((string *)local_4c,"",(allocator *)local_3c);
        ref2::Debug::Debug(local_14c,4,local_4c,0,local_15c);
        std::operator<<(local_13c,(string *)&local_16c);
        ref2::Debug::~Debug(local_14c);
        LOCK();
        paVar11 = local_4c[0] + -4;
        iVar10 = *(int *)paVar11;
        *(int *)paVar11 = *(int *)paVar11 + -1;
        UNLOCK();
        if (iVar10 < 1) {
          std::string::_Rep::_M_destroy(local_4c[0] + -0xc);
        }
        LOCK();
        piVar1 = (int *)(local_15c[0] + -4);
        iVar10 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar10 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        paVar11 = local_16c + -0xc;
        LOCK();
        paVar14 = local_16c + -4;
        iVar10 = *(int *)paVar14;
        *(int *)paVar14 = *(int *)paVar14 + -1;
        UNLOCK();
        if (iVar10 < 1) {
          std::string::_Rep::_M_destroy(paVar11);
          paVar11 = extraout_ECX_01;
        }
      }
      std::string::string((string *)local_18c,(string *)local_2c);
      sVar7 = strlen("_Camera");
      std::string::append((char *)local_18c,0x86741ea);
      (**(code **)(*(int *)pIVar6 + 0x34))(pIVar6,(string *)local_18c,sVar7,paVar11);
      BFPlayer::setDefaultVehicle(this_00,pIVar6);
      BFPlayer::setDefaultCamera(this_00,pIVar6);
      (**(code **)(*(int *)this_00 + 0x40))(this_00,pIVar6,0xffffffff);
      *(undefined4 *)(this_00 + 0x90) = 0;
      std::string::string((string *)&local_16c,"USSoldier",(allocator *)local_15c);
      std::string::assign((string *)(this_00 + 0x60));
      LOCK();
      paVar11 = local_16c + -4;
      iVar10 = *(int *)paVar11;
      *(int *)paVar11 = *(int *)paVar11 + -1;
      UNLOCK();
      if (iVar10 < 1) {
        std::string::_Rep::_M_destroy(local_16c + -0xc);
      }
      this_00[0x79] = (BFPlayer)0x0;
      if (!param_6) {
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
      }
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
      LOCK();
      piVar1 = (int *)(local_18c[0] + -4);
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar10 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (0 < iVar10) {
        return this_00;
      }
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      return this_00;
    }
    ref2::formatString((ref2 *)local_5c,"MultiPlayerFreeCamera template not found",iVar10,iVar10);
    std::string::string((string *)local_4c,"",(allocator *)local_3c);
    std::string::string((string *)local_15c,"",(allocator *)&local_16c);
    ref2::Debug::Debug(local_14c,4,(string *)local_15c,0,local_4c);
    std::operator<<(local_13c,(string *)local_5c);
    ref2::Debug::~Debug(local_14c);
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    paVar11 = local_4c[0] + -4;
    iVar10 = *(int *)paVar11;
    *(int *)paVar11 = *(int *)paVar11 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy(local_4c[0] + -0xc);
    }
    LOCK();
    paVar11 = local_5c[0] + -4;
    iVar10 = *(int *)paVar11;
    *(int *)paVar11 = *(int *)paVar11 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy(local_5c[0] + -0xc);
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return (BFPlayer *)0x0;
}

